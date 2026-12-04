//
Decidimos agregar al contrato de Dispositivo el método virtual puro:
virtual Dispositivo* clonar() const = 0;
De esta manera cualquier dispositivo puede producir una copia de sí mismo sin que el código cliente conozca su tipo concreto.
Cada clase derivada implementa clonar() construyendo una copia de sí misma mediante su constructor de copia:
Bascula* Bascula::clonar() const {
    return new Bascula(*this);
}
Esta misma estrategia se aplica a CalibradorLaser, CamaraVision, SensorTemperatura y a la máquina agregada durante la prueba de extensibilidad.
La ventaja es que la celda y el catálogo trabajan únicamente con punteros a Dispositivo.


Decidimos crear la clase CatalogoPrototipos.
Su responsabilidad es almacenar un prototipo de cada dispositivo disponible usando una estructura:
std::map<std::string, Dispositivo*>El catálogo registra prototipos mediante una clave y, cuando se solicita un dispositivo, devuelve un clon del prototipo correspondiente.
La creación de dispositivos deja de realizarse directamente en la celda y pasa a centralizarse en el catálogo.


Cada llamada a clonar() construye un objeto nuevo utilizando el constructor de copia.
Por esta razón los clones tienen estado independiente.
Por ejemplo, calibrar una báscula clonada no modifica el prototipo almacenado en el catálogo ni afecta a futuras copias del mismo dispositivo.


Decidimos delegar la regla de inspección, porqué?
En lugar de que cada dispositivo contenga directamente toda la lógica para decidir si una pieza es aceptada o rechazada, esa decisión se mueve a un objeto colaborador especializado.
Por ejemplo, SensorTemperatura delega la validación del rango permitido de temperatura a un objeto de regla.
El dispositivo sigue siendo responsable de inspeccionar, pero delega el criterio utilizado para decidir el resultado.


La delegación permite modificar el comportamiento de inspección sin crear nuevas subclases de dispositivos.
Si en el futuro cambia la regla de aceptación, basta con sustituir el objeto colaborador encargado de esa decisión.
Esto reduce el acoplamiento y facilita la evolución del sistema.
H-

Los prototipos pertenecen al catálogo.
Los objetos clonados pertenecen a la celda una vez que son agregados para el turno de inspección.
Por esta razón la responsabilidad de liberar los clones debe quedar claramente definida en la implementación de la celda.

El reporte continúa trabajando de la misma forma que en el tercer parcial.
Los dispositivos clonados siguen heredando de Dispositivo, por lo que la celda procesa los resultados mediante polimorfismo exactamente igual que antes.
No fue necesario cambiar la lógica de conteo de piezas aceptadas, rechazadas o rechazos por dispositivo.


- Los dispositivos pueden crearse sin conocer su tipo concreto.
- La celda sigue desacoplada de las clases específicas.
- El sistema puede crecer agregando nuevas máquinas sin modificar la lógica principal.
- Las reglas de inspección pueden cambiar sin crear nuevas jerarquías de herencia.
- Se reutilizan configuraciones completas mediante prototipos.


- Es necesario definir correctamente la propiedad y liberación de memoria de los clones.
- Los objetos colaboradores usados para delegación también deben copiarse correctamente.
- El diseño incorpora más clases y relaciones que la versión del tercer parcial, aumentando la complejidad.
