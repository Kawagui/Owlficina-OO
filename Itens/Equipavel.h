#pragma once

#include "Item.h"

class Equipavel : public Item{
private:
    int bonusAtaque;
    int bonusDefesa;
    bool equipado;

public:
    Equipavel(std::string nome, std::string descricao, int bonusAtaque, int bonusDefesa);
    bool usar(Personagem& personagem) override;
    void equipar(Personagem& personagem);
    void desequipar(Personagem& personagem);
    bool estaEquipado() const;
};