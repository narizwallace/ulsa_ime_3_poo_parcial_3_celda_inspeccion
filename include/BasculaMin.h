#pragma once

#include <string>

#include "Dispositivo.h"

namespace calidad {

// Dispositivo de la prueba de extensibilidad: rechaza piezas de menos de pesoMin kg.
class BasculaMin : public Dispositivo {
private:
    double pesoMin_;

public:
    BasculaMin(const std::string& id, double pesoMin);

    std::string descripcion() const override;
    bool inspeccionar(const Pieza& pieza) const override;
};

}  // namespace calidad
