#include "Equipavel.h"
#include "../Personagem.h"

Equipavel::Equipavel(std::string nome, std::string descricao, int bonusAtaque, int bonusDefesa): Item(nome, descricao, 1){
    this->bonusAtaque=bonusAtaque;
    this->bonusDefesa=bonusDefesa;
    equipado=false;
}

bool Equipavel::usar(Personagem& personagem){
    if(equipado)    desequipar(personagem);
    else            equipar(personagem);
    return true;
}

void Equipavel::equipar(Personagem& personagem){
    if(equipado)    return;
    personagem.aumentarAtaque(bonusAtaque);
    personagem.aumentarDefesa(bonusDefesa);
    equipado=true;
    std::cout << nome << " equipado!\n";
}

void Equipavel::desequipar(Personagem& personagem){
    if(!equipado)   return;
    personagem.aumentarAtaque(-bonusAtaque);
    personagem.aumentarDefesa(-bonusDefesa);
    equipado=false;
    std::cout << nome << " desequipado!\n";
}

bool Equipavel::estaEquipado() const{
    return equipado;
}