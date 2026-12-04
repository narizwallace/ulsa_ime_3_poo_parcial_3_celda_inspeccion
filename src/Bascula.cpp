#include "Bascula.h"

#include <utility>

namespace calidad
{

    // Constructor
    Bascula::Bascula(const std::string& id)
        : Dispositivo(id),
          criterio(std::make_unique<CriterioPeso>())
    {
    }

    // Constructor para copiar la báscula con otro ID
    Bascula::Bascula(const Bascula& otra, const std::string& nuevoId)
        : Dispositivo(otra, nuevoId),
          desfase_(otra.desfase_),
          criterio(otra.criterio->clonar())
    {
    }

    // Inspeccionar pieza
    bool Bascula::inspeccionar(const Pieza& pieza) const
    {
        const double pesoMedido = pieza.peso() + desfase_;
        return pesoMedido >= 10.0 && pesoMedido <= 15.0;
    }

    // descripcion
    const std::string& Bascula::descripcion() const
    {
        static const std::string texto = "Bascula";
        return texto;
    }

    // crear una copia de la bascula
    std::unique_ptr<Dispositivo> Bascula::clonar(const std::string& nuevoId) const
    {
        return std::make_unique<Bascula>(*this, nuevoId);
    }

    bool Bascula::calibrar()
    {
        desfase_ = 0.0;
        return true;
    }

    double Bascula::getDesfase() const
    {
        return desfase_;
    }

}