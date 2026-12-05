#pragma once

#include "Magia.h"

class MagiaContato : public Magia{
public:
    MagiaContato(std::string nome, std::string descricao, int custoMana, int poder);
    void lancar(Personagem& conjurador, Personagem& alvo) override;
};