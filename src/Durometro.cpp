#include "Durometro.h"

#include "CriterioRango.h"

namespace calidad {

Durometro::Durometro(const std::string& id)
    : Dispositivo(id, std::make_unique<CriterioRango>(45.0, 60.0)) {}

bool Durometro::inspeccionar(const Pieza& pieza) const {
    return evaluar(pieza.dureza());
}

std::string Durometro::descripcion() const { return "Durometro"; }

std::unique_ptr<Dispositivo> Durometro::clonar(const std::string& nuevoId) const {
    auto copia = std::make_unique<Durometro>(*this);
    copia->asignarId(nuevoId);
    return copia;
}

}  // namespace calidad