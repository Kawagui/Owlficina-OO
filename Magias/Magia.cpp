#include "Magia.h"

Magia::Magia(std::string nome, std::string descricao, int custoMana, int poder){
    this->nome=nome;
    this->descricao=descricao;
    this->custoMana=custoMana;
    this->poder=poder;
}

std::string Magia::getNome() const{
    return nome;
}