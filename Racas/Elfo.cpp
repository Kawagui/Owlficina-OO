#include "Elfo.h"

Elfo::Elfo(){
    nome="Elfo";
    bonusVida=0;
    bonusAtaque=2;
    bonusDefesa=0;
    bonusCarisma=1;
    bonusSabedoria=3;
    bonusFurtividade=4;
    bonusInteligencia=2;
}

void Elfo::aplicarBonus(Personagem& personagem){
    personagem.aumentarVida(bonusVida);
    personagem.aumentarAtaque(bonusAtaque);
    personagem.aumentarDefesa(bonusDefesa);
    personagem.aumentarCarisma(bonusCarisma);
    personagem.aumentarSabedoria(bonusSabedoria);
    personagem.aumentarFurtividade(bonusFurtividade);
    personagem.aumentarInteligencia(bonusInteligencia);
}

void Elfo::usarHabilidade(){
    std::cout << "Visão Élfica: o elfo consegue enxergar detalhes que outras raças não percebem!\n";
}

void Elfo::descricao(){
    std::cout << "Os elfos são habilidosos, sábios e possuem grande conexão com a natureza.\n";
}