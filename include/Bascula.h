#pragma once

#include <string>
#include <memory>

#include "Calibrable.h"
#include "Dispositivo.h"

namespace calidad
{

    class Bascula : public Dispositivo, public Calibrable
    {

    private:
        double desfase_;

    public:
        explicit Bascula(const std::string &id);

        bool inspeccionar(const Pieza &pieza) const override;
        std::string descripcion() const override;
        bool calibrar() override;
        std::unique_ptr<Dispositivo> clonar(const std::string& nuevoId) const override;
    };

} // namespace calidad
