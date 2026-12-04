#include "SensorTemperatura.h"

namespace calidad {

SensorTemperatura::SensorTemperatura(const std::string& id, double tempMin, double tempMax)
    : Dispositivo(id), tempMin_(tempMin), tempMax_(tempMax) {}

std::string SensorTemperatura::descripcion() const { return "Sensor temperatura"; }

bool SensorTemperatura::inspeccionar(const Pieza& pieza) const {
    return pieza.temperatura() >= tempMin_ && pieza.temperatura() <= tempMax_;
}

}  // namespace calidad