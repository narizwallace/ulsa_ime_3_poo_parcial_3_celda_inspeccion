## ¿Por qué no pueden copiar un dispositivo usando el constructor de copia a través de un Dispositivo*?

Porque al copiar a través de la clase base se produce el problema de object slicing estudiado en los experimentos. Al copiar solamente la parte correspondiente a Dispositivo se pierde la información específica de las clases derivadas, como Bascula, CalibradorLaser o SensorTemperatura.

Por esta razón utilizamos un método virtual clonar(). Gracias al polimorfismo, cada dispositivo concreto crea una copia de su propio tipo sin perder información.

---

## ¿Qué debe regresar clonar()? ¿Quién es el dueño de la copia y quién la libera? ¿Puntero crudo o std::unique_ptr?

Decidimos que clonar() regrese un puntero a Dispositivo:

```cpp
virtual Dispositivo* clonar() const = 0;
```

La copia creada por clonar() pertenece al componente que la solicita. En nuestro diseño el catálogo crea los clones y la celda los utiliza durante el turno.

Elegimos punteros crudos porque la arquitectura original del proyecto ya utilizaba punteros y agregación mediante Dispositivo*. Además, los ejemplos vistos en clase trabajan con esa estrategia.

---

## ¿Un clon debe tener la misma identidad (id) que su prototipo, o una nueva?

Decidimos que el clon conserve el mismo id que su prototipo.

La razón es que el reporte utiliza el id para contabilizar rechazos por dispositivo. Si los clones recibieran identificadores distintos, el reporte produciría resultados diferentes a los esperados en el tercer parcial.

Por esta razón clonar() no recibe parámetros y copia completamente la configuración del prototipo.

---

## Si clonan una báscula ya calibrada, ¿el clon sale calibrado? ¿Eso es lo que quieren?

Sí.

El patrón Prototipo crea una copia del estado actual del objeto. Por lo tanto, si una báscula fue calibrada antes de clonarse, el clon también quedará calibrado.

Consideramos que este comportamiento es correcto porque el objetivo del patrón es reutilizar configuraciones ya preparadas y evitar repetir trabajo.

---

## Con herencia múltiple: ¿clonar() se declara en Dispositivo, en Calibrable o en ambas? ¿Qué tipo regresa?

Decidimos declarar clonar() únicamente en Dispositivo.

La clonación es una característica de todos los dispositivos, mientras que Calibrable representa solamente una capacidad adicional.

Por lo tanto:

```cpp
virtual Dispositivo* clonar() const = 0;
```

pertenece a Dispositivo.

Calibrable no necesita conocer la clonación.

---

## ¿Quién es el dueño de los prototipos del catálogo? ¿Qué debe pasar si se pide una clave que no existe?

Los prototipos pertenecen al catálogo mientras éste exista.

Si se solicita una clave inexistente, el catálogo no debe provocar errores ni fallos del programa. En nuestra implementación regresa nullptr para indicar que el prototipo solicitado no existe.

De esta forma el programa puede manejar el error de forma segura.

---

## ¿Quién es el dueño de los clones que entrega el catálogo? ¿Cuánto tiempo vive cada clon y cuánto tiempo los necesita la celda?

Los clones son creados por el catálogo para ser utilizados durante el turno de inspección.

La celda necesita los dispositivos durante todo el proceso de inspección de piezas.

Mantuvimos la decisión del tercer parcial de trabajar mediante agregación y punteros a Dispositivo, evitando que la celda conozca los tipos concretos de los dispositivos.

---

## Si mañana llega un dispositivo nuevo, ¿hay que modificar el catálogo?

No.

El catálogo trabaja con el contrato Dispositivo y con el método virtual clonar().

Para agregar un dispositivo nuevo solamente es necesario:

1. Crear una clase derivada de Dispositivo.
2. Implementar clonar().
3. Registrar un prototipo de esa clase en el catálogo.

El código interno del catálogo no necesita modificarse.

Esto mantiene el principio de abierto/cerrado y conserva la extensibilidad lograda en el tercer parcial.