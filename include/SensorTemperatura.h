#pragma once

#include <string>

#include "Dispositivo.h"

namespace calidad {

// final: nadie puede heredar de esta clase.
class SensorTemperatura final : public Dispositivo {
private:
    double tempMin_;
    double tempMax_;

public:
    SensorTemperatura(const std::string& id, double tempMin, double tempMax);

    std::string descripcion() const override;
    bool inspeccionar(const Pieza& pieza) const override;
};

}  // namespace calidad