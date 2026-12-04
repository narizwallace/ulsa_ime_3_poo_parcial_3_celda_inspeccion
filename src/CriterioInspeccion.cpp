
#include "CriterioInspeccion.h"

namespace calidad
{

    // Criterio de peso
    bool CriterioPeso::evaluar(const Pieza& pieza) const
    {
        return pieza.peso() >= 10.0 &&
               pieza.peso() <= 15.0;
    }

    std::unique_ptr<CriterioInspeccion> CriterioPeso::clonar() const
    {
        return std::make_unique<CriterioPeso>(*this);
    }


    // Criterio de longitud
    bool CriterioLongitud::evaluar(const Pieza& pieza) const
    {
        return pieza.largo() >= 49.5 &&
               pieza.largo() <= 50.5;
    }

    std::unique_ptr<CriterioInspeccion> CriterioLongitud::clonar() const
    {
        return std::make_unique<CriterioLongitud>(*this);
    }


    // Criterio de defectos
    bool CriterioDefectos::evaluar(const Pieza& pieza) const
    {
        return pieza.defectos() == 0;
    }

    std::unique_ptr<CriterioInspeccion> CriterioDefectos::clonar() const
    {
        return std::make_unique<CriterioDefectos>(*this);
    }


    // Criterio de temperatura
    bool CriterioTemperatura::evaluar(const Pieza& pieza) const
    {
        return pieza.temperatura() >= 20.0 &&
               pieza.temperatura() <= 35.0;
    }

    std::unique_ptr<CriterioInspeccion> CriterioTemperatura::clonar() const
    {
        return std::make_unique<CriterioTemperatura>(*this);
    }


    // Criterio de dureza
    bool CriterioDureza::evaluar(const Pieza& pieza) const
    {
        return pieza.dureza() >= 55.0;
    }

    std::unique_ptr<CriterioInspeccion> CriterioDureza::clonar() const
    {
        return std::make_unique<CriterioDureza>(*this);
    }

}
