#pragma once

#include <string>

#include "Dispositivo.h"

namespace calidad {

class ReglaDefectosVisibles final {
public:
    bool acepta(int defectos) const;
};

class CamaraVision final : public Dispositivo {
public:
    explicit CamaraVision(const std::string& id);

    bool inspeccionar(const Pieza& pieza) const override;
    std::string descripcion() const override;
    CamaraVision* clonar() const override;

private:
    ReglaDefectosVisibles regla_;
};

}