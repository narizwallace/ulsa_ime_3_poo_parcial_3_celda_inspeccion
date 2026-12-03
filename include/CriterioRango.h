#pragma once

#include <memory>

#include "Criterio.h"

namespace calidad
{

    class CriterioRango : public Criterio
    {
    private:
        double minimo_;
        double maximo_;

    public:
        CriterioRango(double minimo, double maximo);

        bool acepta(double valor) const override;
        std::unique_ptr<Criterio> clonar() const override;
    };

} // namespace calidad