#pragma once

#include <iostream>
#include <string>
#include "../Personagem.h"

class Raca{
protected:
    std::string nome;
    int bonusVida;
    int bonusAtaque;
    int bonusDefesa;
    int bonusCarisma;
    int bonusSabedoria;
    int bonusFurtividade;
    int bonusInteligencia;

public:
    Raca();
    virtual ~Raca()=default;
    std::string getNome();

    // Aplicar bônus raciais ao personagem
    virtual void aplicarBonus(Personagem& personagem)=0;

    // Habilidade exclusiva da raça
    virtual void usarHabilidade()=0;

    // Breve descrição da raça
    virtual void descricao()=0;
};