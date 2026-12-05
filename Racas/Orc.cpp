#include "Orc.h"

Orc::Orc(){
    nome="Orc";
    bonusVida=5;
    bonusAtaque=5;
    bonusDefesa=2;
    bonusCarisma=-2;
    bonusSabedoria=0;
    bonusFurtividade=0;
    bonusInteligencia=-1;
}

void Orc::aplicarBonus(Personagem& personagem){
    personagem.aumentarVida(bonusVida);
    personagem.aumentarAtaque(bonusAtaque);
    personagem.aumentarDefesa(bonusDefesa);
    personagem.aumentarCarisma(bonusCarisma);
    personagem.aumentarSabedoria(bonusSabedoria);
    personagem.aumentarFurtividade(bonusFurtividade);
    personagem.aumentarInteligencia(bonusInteligencia);
}

void Orc::usarHabilidade(){
    std::cout << "Fúria Orc: o orc libera sua força interior para intimidar seus inimigos!\n";
}

void Orc::descricao(){
    std::cout << "Os orcs são guerreiros fortes, agressivos e resistentes.\n";
}