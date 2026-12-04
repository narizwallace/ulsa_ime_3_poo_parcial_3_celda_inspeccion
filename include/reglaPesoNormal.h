#pragma once

#include "ReglaPeso.h"

namespace calidad {

class ReglaPesoNormal
    : public ReglaPeso {

public:

    bool acepta(
        double peso
    ) const override;
};

}
