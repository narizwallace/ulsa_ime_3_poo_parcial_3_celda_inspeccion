#pragma once

#include <string>
#include <memory>
#include <stdexcept>
#include <utility>

#include "Pieza.h"
#include "Criterio.h"

namespace calidad
{

    class Dispositivo
    {
    private:
        std::string id_;
        std::unique_ptr<Criterio> criterio_;

    protected:
    Dispositivo(const Dispositivo& otro)
        : id_(otro.id_), criterio_(otro.criterio_->clonar()) {}

    void asignarId(const std::string& id) { id_ = id; }

    // Delegacion: el dispositivo mide, el criterio decide.
    bool evaluar(double valor) const { return criterio_->acepta(valor); }

public:
    Dispositivo(const std::string& id, std::unique_ptr<Criterio> criterio)
        : id_(id), criterio_(std::move(criterio)) {
        if (!criterio_) throw std::invalid_argument("Dispositivo: criterio nulo");
    }

    virtual ~Dispositivo() = default;
    Dispositivo& operator=(const Dispositivo&) = delete;

    const std::string& id() const { return id_; }


    bool cambiarCriterio(std::unique_ptr<Criterio> nuevo) {
        if (!nuevo) return false;
        criterio_ = std::move(nuevo);
        return true;
    }

    virtual bool inspeccionar(const Pieza& pieza) const = 0;  
    virtual std::string descripcion() const = 0;

   
    virtual std::unique_ptr<Dispositivo> clonar(const std::string& nuevoId) const = 0;
};

}  // namespace calidad