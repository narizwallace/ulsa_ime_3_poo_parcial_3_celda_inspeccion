#include "CalibradorLaser.h"

#include "CriterioRango.h"

namespace calidad {

CalibradorLaser::CalibradorLaser(const std::string& id)
    : Dispositivo(id, std::make_unique<CriterioRango>(49.5, 50.5)), desfase_(-0.3) {}

bool CalibradorLaser::inspeccionar(const Pieza& pieza) const {
    return evaluar(pieza.largo() + desfase_);
}

std::string CalibradorLaser::descripcion() const { return "Calibrador laser"; }

bool CalibradorLaser::calibrar() {
    desfase_ = 0.0;
    return true;
}

std::unique_ptr<Dispositivo> CalibradorLaser::clonar(const std::string& nuevoId) const {
    auto copia = std::make_unique<CalibradorLaser>(*this);
    copia->asignarId(nuevoId);
    return copia;
}

}  // namespace calidad