
#include "CatalogoPrototipos.h"

#include <utility>

namespace calidad
{

    // Registrar un prototipo
    bool CatalogoPrototipos::registrar(
        const std::string& clave,
        std::unique_ptr<Dispositivo> prototipo
    )
    {
        if (!prototipo)
        {
            return false;
        }

        auto resultado = prototipos_.try_emplace(
            clave,
            std::move(prototipo)
        );

        return resultado.second;
    }


    // Crear una copia del prototipo
    std::unique_ptr<Dispositivo> CatalogoPrototipos::crear(
        const std::string& clave,
        const std::string& nuevoId
    ) const
    {
        auto encontrado = prototipos_.find(clave);

        if (encontrado == prototipos_.end())
        {
            return nullptr;
        }

        return encontrado->second->clonar(nuevoId);
    }

}
