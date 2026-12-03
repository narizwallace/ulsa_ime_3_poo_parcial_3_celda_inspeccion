#pragma once

#include <memory>
#include <string>

#include "Calibrable.h"
#include "Dispositivo.h"

namespace calidad {

class CalibradorLaser : public Dispositivo, public Calibrable {
private:
    double desfase_;  // mm

public:
    explicit CalibradorLaser(const std::string& id);

    bool inspeccionar(const Pieza& pieza) const override;
    std::string descripcion() const override;
    bool calibrar() override;
    std::unique_ptr<Dispositivo> clonar(const std::string& nuevoId) const override;
};

}  // namespace calidad