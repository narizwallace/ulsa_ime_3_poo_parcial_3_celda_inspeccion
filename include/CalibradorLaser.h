#pragma once

#include "Dispositivo.h"
#include "Calibrable.h"
#include "CriterioInspeccion.h"

#include <memory>
#include <string>

namespace calidad
{

class CalibradorLaser : public Dispositivo, public Calibrable{
private:

double desfase_ = -0.3;
std::unique_ptr<CriterioInspeccion> criterio_;

public:

explicit CalibradorLaser(const std::string& id);
CalibradorLaser(const CalibradorLaser& otro,const std::string& nuevoId);
bool inspeccionar(const Pieza& pieza) const override;
const std::string& descripcion() const override;
std::unique_ptr<Dispositivo> clonar(const std::string& nuevoId) const override;
bool calibrar() override;
double getDesfase() const;
};

}