#pragma once

#include <iostream>
#include <string>

class Personagem;

class Magia{
protected:
    std::string nome;
    std::string descricao;
    int custoMana;
    int poder;

public:
    Magia(std::string nome, std::string descricao, int custoMana, int poder);
    virtual ~Magia()=default;
    std::string getNome() const;
    virtual void lancar(Personagem& conjurador, Personagem& alvo)=0;
};