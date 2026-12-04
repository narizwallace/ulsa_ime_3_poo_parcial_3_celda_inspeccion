#include "CalibradorLaser.h"

namespace calidad {

CalibradorLaser::CalibradorLaser(const std::string& id, double largoMin, double largoMax,
                                 double desfaseFabrica)
    : Dispositivo(id), largoMin_(largoMin), largoMax_(largoMax), desfase_(desfaseFabrica) {}

bool CalibradorLaser::calibrar() {
    desfase_ = 0.0;
    return true;
}

std::string CalibradorLaser::descripcion() const { return "Calibrador laser"; }

bool CalibradorLaser::inspeccionar(const Pieza& pieza) const {
    double largoMedido = pieza.largo() + desfase_;
    return largoMedido >= largoMin_ && largoMedido <= largoMax_;
}

}  // namespace calidad
