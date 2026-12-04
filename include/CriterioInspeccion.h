
#pragma once

#include <memory>
#include "Pieza.h"

namespace calidad {

class CriterioInspeccion {
public:
    virtual bool evaluar(const Pieza& pieza) const = 0;

    virtual std::unique_ptr<CriterioInspeccion> clonar() const = 0;

    virtual ~CriterioInspeccion() = default;
};

class CriterioPeso : public CriterioInspeccion {
public:
    bool evaluar(const Pieza& pieza) const override;
    std::unique_ptr<CriterioInspeccion> clonar() const override;
};

class CriterioLongitud : public CriterioInspeccion {
public:
    bool evaluar(const Pieza& pieza) const override;
    std::unique_ptr<CriterioInspeccion> clonar() const override;
};

class CriterioDefectos : public CriterioInspeccion {
public:
    bool evaluar(const Pieza& pieza) const override;
    std::unique_ptr<CriterioInspeccion> clonar() const override;
};

class CriterioTemperatura : public CriterioInspeccion {
public:
    bool evaluar(const Pieza& pieza) const override;
    std::unique_ptr<CriterioInspeccion> clonar() const override;
};

class CriterioDureza : public CriterioInspeccion {
public:
    bool evaluar(const Pieza& pieza) const override;
    std::unique_ptr<CriterioInspeccion> clonar() const override;
};

}
