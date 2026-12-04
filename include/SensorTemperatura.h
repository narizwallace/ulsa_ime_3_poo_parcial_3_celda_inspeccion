#pragma once

#include <string>

#include "Dispositivo.h"
#include "ReglaTemperatura.h"

namespace calidad {

class SensorTemperatura final
    : public Dispositivo {

private:

    ReglaTemperatura* regla_;

public:

    SensorTemperatura(
        const std::string& id,
        ReglaTemperatura* regla
    );

    bool inspeccionar(
        const Pieza& pieza
    ) const override;

    std::string descripcion()
        const override;

    SensorTemperatura*
    clonar() const override;
};

}
