#include "CalibradorLaser.h"

namespace calidad
{


CalibradorLaser::CalibradorLaser(const std::string& id): Dispositivo(id),criterio_(std::make_unique<CriterioLongitud>()){}
CalibradorLaser::CalibradorLaser(const CalibradorLaser& otro,const std::string& nuevoId): Dispositivo(otro, nuevoId),desfase_(otro.desfase_),criterio_(otro.criterio_->clonar()){}



bool CalibradorLaser::inspeccionar(const Pieza& pieza) const{return criterio_->evaluar(pieza);}

const std::string& CalibradorLaser::descripcion() const{
static const std::string texto = "Calibrador Laser";
return texto;
}


std::unique_ptr<Dispositivo> CalibradorLaser::clonar(const std::string& nuevoId) const{
return std::make_unique<CalibradorLaser>(*this, nuevoId);
}

bool CalibradorLaser::calibrar(){ 
desfase_ = 0.0;
return true;
}

double CalibradorLaser::getDesfase() const {
return desfase_;
}

}