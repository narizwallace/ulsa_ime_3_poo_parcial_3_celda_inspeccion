#include "ReglaPesoNormal.h"

namespace calidad {

bool ReglaPesoNormal::acepta(
    double peso
) const {

    return peso >= 10.0 &&
           peso <= 15.0;
}

}