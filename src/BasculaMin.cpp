#include "BasculaMin.h"

namespace calidad {

BasculaMin::BasculaMin(const std::string& id, double pesoMin)
    : Dispositivo(id), pesoMin_(pesoMin) {}

std::string BasculaMin::descripcion() const { return "Bascula minima"; }

bool BasculaMin::inspeccionar(const Pieza& pieza) const {
    return pieza.peso() >= pesoMin_;
}

}  // namespace calidad
