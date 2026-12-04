#pragma once

#include "Dispositivo.h"

#include <memory>
#include <string>
#include <unordered_map>

namespace calidad
{

    class CatalogoPrototipos
    {
    private:

        // Almacenar dispositivos originales
        std::unordered_map<
            std::string,
            std::unique_ptr<Dispositivo>
        > prototipos_;

    public:

        // Registrar prototipo
        bool registrar(
            const std::string& clave,
            std::unique_ptr<Dispositivo> prototipo
        );

        // Crear copia prototipo
        std::unique_ptr<Dispositivo> crear(
            const std::string& clave,
            const std::string& nuevoId
        ) const;

    };

}