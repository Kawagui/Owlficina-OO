#pragma once

#include "Item.h"

enum TipoConsumivel{
    CURA,
    RECUPERAR_MANA
};

class Consumivel : public Item{
private:
    TipoConsumivel tipo;
    int valorEfeito;

public:
    Consumivel(std::string nome, std::string descricao, int quantidade, TipoConsumivel tipo, int valorEfeito);
    bool usar(Personagem& personagem) override;
};