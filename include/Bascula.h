#pragma once

#include <string>

#include "Dispositivo.h"
#include "Calibrable.h"
#include "ReglaPeso.h"

namespace calidad {

class Bascula final
    : public Dispositivo,
      public Calibrable {

private:

    double desfase_;

    ReglaPeso* regla_;

public:

    Bascula(
        const std::string& id,
        ReglaPeso* regla
    );

    bool inspeccionar(
        const Pieza& pieza
    ) const override;

    std::string descripcion()
        const override;

    bool calibrar()
        override;

    Bascula* clonar()
        const override;
};

}