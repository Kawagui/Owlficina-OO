#include "MagiaContato.h"
#include "../Personagem.h"

MagiaContato::MagiaContato(std::string nome, std::string descricao, int custoMana, int poder): Magia(nome, descricao, custoMana, poder){}

void MagiaContato::lancar(Personagem& conjurador, Personagem& alvo){
    if(!conjurador.estaVivo() || !alvo.estaVivo()){
        std::cout << "Conjurador ou alvo incapacitado!\n";
        return;
    }
    if(!conjurador.gastarMana(custoMana)){
        std::cout << "Mana insuficiente!\n";
        return;
    }
    alvo.receberDano(poder);
    std::cout << conjurador.getNome() << " lançou " << nome << " em " << alvo.getNome() << "!\n";
}
