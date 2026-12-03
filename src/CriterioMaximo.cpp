// src/CriterioMaximo.cpp
#include "CriterioMaximo.h"

namespace calidad {

CriterioMaximo::CriterioMaximo(double maximo) : maximo_(maximo) {}

bool CriterioMaximo::acepta(double valor) const { return valor <= maximo_; }

std::unique_ptr<Criterio> CriterioMaximo::clonar() const {
    return std::make_unique<CriterioMaximo>(*this);
}

}  // namespace calidad