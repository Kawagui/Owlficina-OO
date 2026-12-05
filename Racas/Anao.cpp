#include "Anao.h"

Anao::Anao(){
    nome="Anao";
    bonusVida=5;
    bonusAtaque=2;
    bonusDefesa=4;
    bonusCarisma=0;
    bonusSabedoria=2;
    bonusFurtividade=-1;
    bonusInteligencia=1;
}

void Anao::aplicarBonus(Personagem& personagem){
    personagem.aumentarVida(bonusVida);
    personagem.aumentarAtaque(bonusAtaque);
    personagem.aumentarDefesa(bonusDefesa);
    personagem.aumentarCarisma(bonusCarisma);
    personagem.aumentarSabedoria(bonusSabedoria);
    personagem.aumentarFurtividade(bonusFurtividade);
    personagem.aumentarInteligencia(bonusInteligencia);
}

void Anao::usarHabilidade(){
    std::cout << "Resistência Anã: o anão possui grande resistência física!\n";
}

void Anao::descricao(){
    std::cout << "Os anões são resistentes, fortes e habilidosos na mineração e forja.\n";
}