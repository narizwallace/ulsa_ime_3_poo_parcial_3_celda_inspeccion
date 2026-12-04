#pragma once

#include <string>

#include "Dispositivo.h"

namespace calidad {

class CamaraVision : public Dispositivo {
public:
    explicit CamaraVision(const std::string& id);

    std::string descripcion() const override;
    bool inspeccionar(const Pieza& pieza) const override;
};

}  // namespace calidad
