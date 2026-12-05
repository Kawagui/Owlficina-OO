#pragma once

#include "Magia.h"

class MagiaAlcance : public Magia{
public:
    MagiaAlcance(std::string nome, std::string descricao, int custoMana, int poder);
    void lancar(Personagem& conjurador, Personagem& alvo) override;
};