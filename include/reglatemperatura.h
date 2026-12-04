#pragma once

namespace calidad {

class ReglaTemperatura {

public:

    virtual bool acepta(
        double temperatura
    ) const = 0;

    virtual ~ReglaTemperatura()
        = default;
};

}