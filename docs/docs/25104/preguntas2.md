## Preguntas guía: delegación

### ¿Qué parte cambia de un dispositivo a otro y qué parte se repite?

Lo que cambia entre dispositivos es la forma de decidir si una pieza es aceptada o rechazada. Por ejemplo, la báscula verifica peso, el calibrador láser verifica longitud y el sensor de temperatura verifica temperatura.

Lo que se repite es el proceso general de inspección: recibir una pieza, consultar un valor y obtener una respuesta de aceptación o rechazo.

---

### ¿Esa parte podría ser responsabilidad de otro objeto? ¿Qué le preguntaría el dispositivo a ese objeto?

Sí.

Decidimos que la decisión de aceptación puede delegarse a un objeto colaborador especializado. En nuestro caso, SensorTemperatura utiliza un objeto de tipo ReglaTemperatura.

El dispositivo le pregunta al colaborador si la temperatura es válida mediante una llamada como:

```cpp
regla_->acepta(
    pieza.temperatura()
);
```

De esta manera el dispositivo deja de conocer los detalles de la regla de aceptación.

---

### ¿Les sirve poder cambiar al colaborador mientras el programa corre? Si es así, ¿cómo evitan que alguien les pase un colaborador nulo?

Sí.

Una de las ventajas de la delegación es que permite cambiar el comportamiento sin modificar la clase principal.

Para evitar errores, el colaborador debe existir desde la construcción del dispositivo y validarse antes de ser utilizado. De esta forma se evita trabajar con punteros nulos.

---

### Cuando se clona un dispositivo que tiene un colaborador, ¿el clon comparte al colaborador o tiene su propia copia? ¿Qué problema aparece en cada caso?

Lo ideal es que el clon tenga su propia copia del colaborador.

Si varios dispositivos comparten el mismo colaborador, un cambio realizado por uno de ellos podría afectar a todos los demás dispositivos de forma inesperada.

Por esta razón la solución más segura es realizar una copia independiente del colaborador para cada clon, aplicando una copia profunda.

---

### ¿Qué tendrían que hacer para lograr lo mismo solo con herencia? ¿Cuántas clases saldrían? Esta respuesta es su análisis de ventajas y desventajas.

Si utilizáramos únicamente herencia, tendríamos que crear una clase diferente para cada combinación posible de reglas de inspección.

Por ejemplo, para SensorTemperatura podrían aparecer clases como:

- SensorTemperaturaNormal
- SensorTemperaturaEstricto
- SensorTemperaturaAmplio
- SensorTemperatura
