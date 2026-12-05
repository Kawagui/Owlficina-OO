#pragma once

#include <iostream>
#include <vector>
#include <memory>
#include <string>

#include "Itens/Item.h"

class Personagem;

class Inventario{
private:
    std::vector<std::unique_ptr<Item>> itens;

public:
    void adicionar(std::unique_ptr<Item> item);
    bool remover(std::string nome);
    Item* buscar(std::string nome);
    bool usar(std::string nome, Personagem& personagem);
    bool equipar(std::string nome, Personagem& personagem);
    void listar() const;
};