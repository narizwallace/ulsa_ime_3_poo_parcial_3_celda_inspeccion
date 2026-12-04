## Preguntas guía: prototipos

**1.¿Por qué no pueden copiar un dispositivo usando el constructor de copia a través de un `Dispositivo*`? (Recuerden su experimento de slicing y el ejemplo 06.)**

Porque el puntero solo conoce la interfaz Dispositivo, no el tipo concreto del objeto. Copiarlo como Dispositivo provocaría object slicing: se perdería la parte específica de Bascula, CamaraVision, etc.

<br>

**2. ¿Qué debe regresar `clonar()`? ¿Quién es el dueño de la copia y quién la libera? ¿Puntero crudo o `std::unique_ptr`?**

clonar() regresará un std::unique_ptr<Dispositivo>. Elegimos esta opción porque permite administrar automáticamente la memoria y evita fugas. El catálogo será dueño de los prototipos y la celda será dueña de los clones que utiliza. Cada objeto se liberará automáticamente cuando deje de existir su dueño.


<br>

**3. ¿Un clon debe tener la misma identidad (`id`) que su prototipo, o una nueva? ¿Qué pasaría en el reporte si dos dispositivos de la celda tuvieran el mismo `id`?**
   > Antes de decidir, revisen cómo el reporte identifica a cada dispositivo y cómo `main` verifica que el reporte es correcto. Con base en esto, decidan si `clonar()` recibe o no un parámetro.

El clon recibirá un identificador mediante el parámetro nuevoId. Para los dispositivos de la celda principal conservaremos los IDs actuales, como B-01 y L-01, para que el reporte esperado siga funcionando. Si se agrega otro dispositivo del mismo tipo, tendrá un ID diferente. Si dos dispositivos tienen el mismo ID, sus rechazos podrían acumularse bajo una sola clave del reporte y la comparación con el reporte esperado podría fallar.

   <br>

**4. Si clonan una báscula ya calibrada, ¿el clon sale calibrado? ¿Eso es lo que quieren?**

Sí. El clon conservará el estado de calibración que tenía la báscula al momento de copiarse. Sin embargo, ambos objetos tendrán estados independientes: calibrar el clon no modificará el prototipo ni otros clones.

<br>

**5. Con herencia múltiple: ¿`clonar()` se declara en `Dispositivo`, en `Calibrable` o en ambas? ¿Qué tipo regresa en cada caso?**

clonar() se declarará únicamente en Dispositivo, porque la clonación corresponde a todos los dispositivos, independientemente de que también sean calibrables. Regresará std::unique_ptr<Dispositivo>. Calibrable conservará únicamente las funciones relacionadas con la calibración.

<br>

**6. ¿Quién es el dueño de los prototipos del catálogo? ¿Qué debe pasar si se pide una clave que no existe?**

El catálogo será dueño de los prototipos y los almacenará mediante std::unique_ptr<Dispositivo>. Si se solicita una clave inexistente, devolverá nullptr para que el programa pueda detectar el error y evitar utilizar un objeto que no existe.

<br>

**7. ¿Quién es el dueño de los clones que entrega el catálogo? ¿Cuánto tiempo vive cada clon y cuánto tiempo los necesita la celda? Recuerden que en el tercer parcial la celda usa dispositivos que no le pertenecen (agregación). ¿Mantienen esa decisión o la celda pasa a ser dueña de sus dispositivos?**

La celda será dueña de los clones que utiliza y los almacenará mediante std::unique_ptr<Dispositivo>. Los clones vivirán mientras la celda los necesite y se liberarán automáticamente cuando la celda sea destruida. Por lo tanto, cambiaremos la relación del tercer parcial: la celda pasará de utilizar dispositivos que no le pertenecían a ser dueña de sus clones.

<br>


**8. Si mañana llega un dispositivo nuevo, ¿hay que modificar el catálogo?**

No. El catálogo trabajará con la interfaz general Dispositivo, por lo que no será necesario modificar su código para cada nuevo tipo. El nuevo dispositivo deberá implementar clonar() y registrarse en el catálogo.

<br>

## Preguntas guía: Delegacion
**1.Revisen las inspecciones de todos sus dispositivos. ¿Qué parte **cambia** de un dispositivo a otro y qué parte **se repite**?**

<br>

**2.¿Esa parte podría ser responsabilidad de otro objeto? ¿Qué le preguntaría el dispositivo a ese objeto?**

<br>

**3.¿Les sirve poder **cambiar** al colaborador mientras el programa corre? Si es así, ¿cómo evitan que alguien les pase un colaborador nulo? (Ejemplo `17`.)**

<br>

**4.Cuando se clona un dispositivo que tiene un colaborador, ¿el clon **comparte** al colaborador o tiene **su propia copia**? ¿Qué problema aparece en cada caso? (Ejemplos `10` y `23`.)**

<br>

**5.¿Qué tendrían que hacer para lograr lo mismo **solo con herencia**? ¿Cuántas clases saldrían? Esta respuesta es su análisis de ventajas y desventajas.**