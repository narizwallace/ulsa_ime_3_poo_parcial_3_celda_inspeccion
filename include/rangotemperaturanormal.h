#pragma once

#include "ReglaTemperatura.h"

namespace calidad {

class ReglaTemperaturaNormal
    : public ReglaTemperatura {

public:

    bool acepta(
        double temperatura
    ) const override;
};

}