#include "Humano.h"

Humano::Humano(){
    nome="Humano";
    bonusVida=2;
    bonusAtaque=1;
    bonusDefesa=1;
    bonusCarisma=2;
    bonusSabedoria=1;
    bonusFurtividade=1;
    bonusInteligencia=2;
}

void Humano::aplicarBonus(Personagem& personagem){
    personagem.aumentarVida(bonusVida);
    personagem.aumentarAtaque(bonusAtaque);
    personagem.aumentarDefesa(bonusDefesa);
    personagem.aumentarCarisma(bonusCarisma);
    personagem.aumentarSabedoria(bonusSabedoria);
    personagem.aumentarFurtividade(bonusFurtividade);
    personagem.aumentarInteligencia(bonusInteligencia);
}

void Humano::usarHabilidade(){
    std::cout << "Adaptabilidade: o humano possui facilidade para aprender e evoluir!\n";
}

void Humano::descricao() {
    std::cout << "Os humanos são versáteis e se adaptam facilmente a diferentes situações.\n";
}