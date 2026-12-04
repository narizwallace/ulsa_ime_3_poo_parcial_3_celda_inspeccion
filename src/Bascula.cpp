#include "Bascula.h"

#include "CriterioRango.h"

namespace calidad {

Bascula::Bascula(const std::string& id)
    : Dispositivo(id, std::make_unique<CriterioRango>(10.0, 15.0)), desfase_(0.4) {}

bool Bascula::inspeccionar(const Pieza& pieza) const {
    return evaluar(pieza.peso() + desfase_);  
}

std::string Bascula::descripcion() const { return "Bascula"; }

bool Bascula::calibrar() {
    desfase_ = 0.0;
    return true;
}

std::unique_ptr<Dispositivo> Bascula::clonar(const std::string& nuevoId) const {
    auto copia = std::make_unique<Bascula>(*this);  
    copia->asignarId(nuevoId);
    return copia;
}

}  // namespace calidad