// include/CriterioMaximo.h
#pragma once

#include <memory>

#include "Criterio.h"

namespace calidad {

class CriterioMaximo : public Criterio {
private:
    double maximo_;

public:
    explicit CriterioMaximo(double maximo);

    bool acepta(double valor) const override;
    std::unique_ptr<Criterio> clonar() const override;
};

}  // namespace calidad