#include "Consumivel.h"
#include "../Personagem.h"

Consumivel::Consumivel(std::string nome, std::string descricao, int quantidade, TipoConsumivel tipo, int valorEfeito): Item(nome, descricao, quantidade){
    this->tipo=tipo;
    this->valorEfeito=valorEfeito;
}

bool Consumivel::usar(Personagem& personagem){
    if(quantidade<=0)               return false;
    if(tipo==CURA)                  personagem.curar(valorEfeito);
    else if (tipo==RECUPERAR_MANA)  personagem.recuperarMana(valorEfeito);
    
    quantidade--;
    std::cout << nome << " utilizado!\n";
    return true;
}
