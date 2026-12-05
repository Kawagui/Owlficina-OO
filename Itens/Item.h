#pragma once

#include <iostream>
#include <string>

class Personagem;

class Item{
protected:
    std::string nome;
    std::string descricao;
    int quantidade;

public:
    Item(std::string nome, std::string descricao, int quantidade);
    virtual ~Item()=default;

    std::string getNome() const;
    std::string getDescricao() const;
    int getQuantidade() const;

    virtual bool usar(Personagem& personagem)=0;
};