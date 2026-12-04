# Documentación de la clase: SensorTemperatura

**Documentación elaborada por:** Simental  
**Matrícula:** 25104  
**Integrante:** Simental

## 1. Propósito

**¿Qué representa tu clase y qué revisa o registra de cada pieza?**

La clase SensorTemperatura representa un dispositivo de inspección encargado de verificar la temperatura de una pieza. Su función es determinar si la temperatura medida se encuentra dentro del rango aceptable para que la pieza sea aprobada durante el proceso de inspección.

**¿Quién usa tu clase y para qué?**

La clase es utilizada por CeldaInspeccion. La celda recorre todos los dispositivos registrados y llama al método `inspeccionar()` para conocer si la pieza cumple con los criterios de calidad correspondientes a cada dispositivo.

---

## 2. Decisiones de diseño

**¿De qué clase o clases hereda tu clase y por qué?**

SensorTemperatura hereda de `Dispositivo` porque forma parte de la jerarquía de dispositivos de inspección. Gracias a esta herencia la celda puede trabajar con él mediante polimorfismo sin conocer su tipo concreto.

Además, en la versión semestral implementa el método `clonar()` definido en `Dispositivo`, permitiendo aplicar el patrón Prototipo.

**Atributos propios de tu clase y para qué sirve cada uno:**

- `ReglaTemperatura* regla_`: almacena el objeto colaborador encargado de decidir si una temperatura es válida o no. Este atributo se introdujo en el semestral para aplicar Delegación.

**Métodos que sobrescribes con `override` y cómo implementaste la regla de inspección:**

- `inspeccionar(const Pieza&) const`
- `descripcion() const`
- `clonar() const`

En el tercer parcial la validación de temperatura se realizaba directamente dentro de `inspeccionar()`.

En la versión semestral la decisión fue delegada al objeto `ReglaTemperatura`, por lo que el método ahora consulta:

```cpp
regla_->acepta(
    pieza.temperatura()
);
```

De esta forma SensorTemperatura ya no conoce los detalles de la regla de aceptación.

**¿Qué métodos de tu clase son `const` y por qué?**

- `inspeccionar()`
- `descripcion()`
- `clonar()`

Estos métodos son `const` porque no modifican el estado interno del sensor. Solamente consultan información o generan una copia del objeto.

**Lo particular de tu clase. ¿Qué significa `final` y por qué tiene sentido en esta clase?**

La clase fue declarada como `final`, lo que impide crear clases derivadas a partir de ella.

Tiene sentido porque SensorTemperatura representa un dispositivo concreto y terminado dentro del sistema. No se requiere especializarlo mediante herencia adicional, ya que cualquier cambio en la lógica de inspección se realiza mediante Delegación utilizando objetos de tipo `ReglaTemperatura`.

Además, en el semestral la clase implementa el patrón Prototipo mediante `clonar()` y Delegación mediante la colaboración con `ReglaTemperatura`.

---

## 3. Pruebas

**¿Cómo comprobaste que tu clase funciona? ¿Qué piezas del turno te sirvieron para verificarla?**

Se verificó utilizando las piezas definidas en `DatosTurno`.

Algunos casos representativos fueron:

- P-01 (25.0 °C): aceptada.
- P-07 (41.0 °C): rechazada por exceder el límite superior.
- P-11 (19.5 °C): rechazada por estar debajo del límite inferior.
- P-09 (35.0 °C): aceptada porque el límite está incluido.

Estos casos permitieron verificar tanto valores válidos como valores fuera del rango permitido.

---

## 4. Bitácora

**Dudas que tuviste y cómo las resolviste:**

Al principio existía la duda de cómo aplicar Delegación sin modificar excesivamente la estructura del proyecto. La solución fue mover la lógica de aceptación de temperatura a la clase `ReglaTemperatura`, permitiendo que SensorTemperatura solamente coordine la inspección.

También hubo dudas sobre cómo implementar el patrón Prototipo. Se resolvió agregando el método virtual `clonar()` en `Dispositivo` y redefiniéndolo en cada dispositivo concreto.

**Errores que encontraste y cómo los corregiste:**

Uno de los errores principales fue que al agregar `clonar()` a `Dispositivo`, todas las clases derivadas se volvieron abstractas hasta implementar dicho método.

También se detectaron errores relacionados con la creación de dispositivos desde el catálogo de prototipos, los cuales se resolvieron implementando correctamente `clonar()` en cada dispositivo y utilizando el catálogo para generar copias en lugar de crear objetos directamente.