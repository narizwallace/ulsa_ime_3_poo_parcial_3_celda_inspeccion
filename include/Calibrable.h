#pragma once

namespace calidad {

// Interfaz: la capacidad de calibrarse. Sin atributos.
class Calibrable {
public:
    virtual ~Calibrable() = default;
    virtual bool calibrar() = 0;
};

}  // namespace calidad
