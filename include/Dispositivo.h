#pragma once

#include <string>
#include <memory>

#include "Pieza.h"

namespace calidad {

class Dispositivo {
private:
    std::string id_;

protected:
    // Constructor de copia protegido para clonar
    // dispositivos con un identificador nuevo.
    Dispositivo(const Dispositivo&, const std::string& nuevoId)
        : id_(nuevoId) {}

public:
    explicit Dispositivo(const std::string& id)
        : id_(id) {}

    const std::string& id() const {
        return id_;
    }

    virtual bool inspeccionar(const Pieza& pieza) const = 0;

    virtual const std::string& descripcion() const = 0;

    virtual std::unique_ptr<Dispositivo> clonar(
        const std::string& nuevoId
    ) const = 0;

    virtual ~Dispositivo() = default;
};

}