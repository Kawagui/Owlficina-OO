#include "Raca.h"

Raca::Raca(){
    nome="???";
    bonusVida=0;
    bonusAtaque=0;
    bonusDefesa=0;
    bonusCarisma=0;
    bonusSabedoria=0;
    bonusFurtividade=0;
    bonusInteligencia=0;
}

std::string Raca::getNome(){    return nome;}