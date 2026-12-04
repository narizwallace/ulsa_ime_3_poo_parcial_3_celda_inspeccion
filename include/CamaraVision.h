#pragma once

#include <memory>
#include <string>

#include "Dispositivo.h"

namespace calidad {

class CamaraVision : public Dispositivo {
public:
    explicit CamaraVision(const std::string& id);

    bool inspeccionar(const Pieza& pieza) const override;
    std::string descripcion() const override;
    std::unique_ptr<Dispositivo> clonar(const std::string& nuevoId) const override;
};

}  // namespace calidad