#include "MagiaModificadora.h"
#include "../Personagem.h"

MagiaModificadora::MagiaModificadora(std::string nome, std::string descricao, int custoMana, int poder, TipoModificador tipo, int modificador): Magia(nome, descricao, custoMana, poder){
    this->tipo=tipo;
    this->modificador=modificador;
}

void MagiaModificadora::lancar(Personagem& conjurador, Personagem& alvo){
    if(!conjurador.estaVivo() || !alvo.estaVivo()){
        std::cout << "Conjurador ou alvo incapacitado!\n";
        return;
    }
    if(!conjurador.gastarMana(custoMana)){
        std::cout << "Mana insuficiente!\n";
        return;
    }
    if(tipo==MODIFICAR_ATAQUE)          alvo.aumentarAtaque(modificador);
    else if(tipo==MODIFICAR_DEFESA)     alvo.aumentarDefesa(modificador);
    
    std::cout << conjurador.getNome() << " utilizou " << nome << " em " << alvo.getNome() << "!\n";
}