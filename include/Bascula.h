#pragma once

#include "Dispositivo.h"
#include "Calibrable.h"
#include "CriterioInspeccion.h"

#include <memory>
#include <string>

namespace calidad
{

    class Bascula : public Dispositivo, public Calibrable
    {
    private:
        double desfase_ = 0.4;
        std::unique_ptr<CriterioInspeccion> criterio;

    public:
        // constructor 
        explicit Bascula(const std::string& id);

        // Constructor copias con un ID nuevo
        Bascula(const Bascula& otra, const std::string& nuevoId);

        // inspeccion delegada al criterio
        bool inspeccionar(const Pieza& pieza) const override;

        const std::string& descripcion() const override;

        std::unique_ptr<Dispositivo> clonar(const std::string& nuevoId) const override;

        bool calibrar() override;

        double getDesfase() const;
    };
}