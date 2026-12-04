#include "ReglaTemperaturaNormal.h"

namespace calidad {

bool ReglaTemperaturaNormal::acepta(
    double temperatura
) const {

    return temperatura >= 20.0 &&
           temperatura <= 35.0;
}

}