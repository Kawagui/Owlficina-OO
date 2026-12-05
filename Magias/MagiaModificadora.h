#pragma once

#include "Magia.h"

enum TipoModificador{
    MODIFICAR_ATAQUE,
    MODIFICAR_DEFESA
};

class MagiaModificadora : public Magia{
private:
    TipoModificador tipo;
    int modificador;
public:
    MagiaModificadora(std::string nome, std::string descricao, int custoMana, int poder, TipoModificador tipo, int modificador);
    void lancar(Personagem& conjurador, Personagem& alvo) override;
};