#include "SensorTemperatura.h"

#include "CriterioRango.h"

namespace calidad {

SensorTemperatura::SensorTemperatura(const std::string& id)
    : Dispositivo(id, std::make_unique<CriterioRango>(20.0, 35.0)) {}

bool SensorTemperatura::inspeccionar(const Pieza& pieza) const {
    return evaluar(pieza.temperatura());
}

std::string SensorTemperatura::descripcion() const { return "Sensor temperatura"; }

std::unique_ptr<Dispositivo> SensorTemperatura::clonar(const std::string& nuevoId) const {
    auto copia = std::make_unique<SensorTemperatura>(*this);
    copia->asignarId(nuevoId);
    return copia;
}

}