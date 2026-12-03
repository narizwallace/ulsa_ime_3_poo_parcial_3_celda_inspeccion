# Decisiones de diseño: semestral

## Prototipos

**¿Por qué no se puede copiar un dispositivo con el constructor de copia a través de un `Dispositivo*`?**
Porque el constructor de copia que se ejecuta depende del tipo estático del puntero (`Dispositivo`), no del objeto real. Se copiaría solo la parte base y se perdería el resto (object slicing, como en nuestro experimento 1 y en el ejemplo 06). Además `Dispositivo` es abstracta y no se puede instanciar.

**¿Qué regresa `clonar()` y quién es el dueño?**
Regresa `std::unique_ptr<Dispositivo>`. Quien llama es el dueño de la copia y esta se libera sola al destruirse el `unique_ptr`, sin `delete` manual. Elegimos `unique_ptr` sobre puntero crudo para que cada clon tenga exactamente un dueño. No usamos retorno covariante porque no funciona con `unique_ptr` (nota del ejemplo 09); todas las derivadas regresan `unique_ptr<Dispositivo>`.
