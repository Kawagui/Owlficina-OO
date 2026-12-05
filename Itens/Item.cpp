#include "Item.h"

Item::Item(std::string nome, std::string descricao, int quantidade){
    this->nome=nome;
    this->descricao=descricao;
    this->quantidade=quantidade;
}

std::string Item::getNome() const{      return nome;}
std::string Item::getDescricao() const{ return descricao;}
int Item::getQuantidade() const{        return quantidade;}