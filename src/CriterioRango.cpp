#include "CriterioRango.h"

namespace calidad
{

    CriterioRango::CriterioRango(double minimo, double maximo)
        : minimo_(minimo), maximo_(maximo) {}

    bool CriterioRango::acepta(double valor) const
    {
        return valor >= minimo_ && valor <= maximo_;
    }

    std::unique_ptr<Criterio> CriterioRango::clonar() const
    {
        return std::make_unique<CriterioRango>(*this);
    }

} // namespace calidad