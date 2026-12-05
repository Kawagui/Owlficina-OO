#include <iostream>
#include <string>
#include <algorithm>
#include <utility>
#include "Personagem.h"
#include "Magias/Magia.h"

// Getters
std::string Personagem::getNome(){          return nome;}
int Personagem::getPontosVida(){            return pontosVida;}
int Personagem::getAtaque(){                return ataque;}
int Personagem::getDefesa(){                return defesa;}
int Personagem::getCarisma(){               return carisma;}
int Personagem::getSabedoria(){             return sabedoria;}
int Personagem::getFurtividade(){           return furtividade;}
int Personagem::getInteligencia(){          return inteligencia;}
int Personagem::getMana(){                  return mana;}
Inventario& Personagem::getInventario(){    return inventario;}

// Setter
void Personagem::setNome(std::string novoNome) {nome = novoNome;}

// Construtor
Personagem::Personagem(std::string nome, int pontosVida, int ataque, int defesa, int carisma, int sabedoria, int furtividade, int inteligencia){
    this->nome=nome;
    this->pontosVida=std::max(0, pontosVida);
    this->vidaMaxima=std::max(0, pontosVida);
    this->ataque=ataque;
    this->defesa=defesa;
    this->carisma=carisma;
    this->sabedoria=sabedoria;
    this->furtividade=furtividade;
    this->inteligencia=inteligencia;
    mana = 50;
    manaMaxima = 50;
}

// Exibir ficha
void Personagem::exibirFicha(){
    std::cout << "\n===== FICHA DO PERSONAGEM =====\n";
    std::cout << "Nome: " << nome << "\n";
    std::cout << "Pontos de Vida: " << pontosVida << "/" << vidaMaxima << "\n";
    std::cout << "Ataque: " << ataque << "\n";
    std::cout << "Defesa: " << defesa << "\n";
    std::cout << "Carisma: " << carisma << "\n";
    std::cout << "Sabedoria: " << sabedoria << "\n";
    std::cout << "Furtividade: " << furtividade << "\n";
    std::cout << "Inteligencia: " << inteligencia << "\n";
    std::cout << "===============================\n";
}

// Receber dano
void Personagem::receberDano(int dano){
    if(dano>0)
        pontosVida=std::max(0, pontosVida-dano);
}

// Recuperar vida
void Personagem::curar(int quantidade){
    if(quantidade>0)
        pontosVida=std::min(vidaMaxima, pontosVida+quantidade);
}

// Verificar se está vivo
bool Personagem::estaVivo(){    return pontosVida>0;}

// Modificadores de atributos
void Personagem::aumentarAtaque(int valor){         ataque+=valor;}
void Personagem::aumentarDefesa(int valor){         defesa+=valor;}
void Personagem::aumentarVida(int valor){           pontosVida+=valor; vidaMaxima+=valor;}
void Personagem::aumentarCarisma(int valor){        carisma += valor;}
void Personagem::aumentarSabedoria(int valor){      sabedoria += valor;}
void Personagem::aumentarFurtividade(int valor){    furtividade += valor;}
void Personagem::aumentarInteligencia(int valor){   inteligencia += valor;}

// Gestão de mana
void Personagem::recuperarMana(int quantidade){
    if(quantidade>0)    mana=std::min(manaMaxima, mana+quantidade);
}
bool Personagem::gastarMana(int quantidade){
    if(quantidade<0 || mana<quantidade)     return false;
    mana-=quantidade;
    return true;
}

// Gestão de magias
void Personagem::aprenderMagia(std::unique_ptr<Magia> magia){
    if(magia!=nullptr)  magias.push_back(move(magia));
}
void Personagem::listarMagias() const {
    std::cout << "\n===== MAGIAS CONHECIDAS =====\n";
    for(const auto& magia : magias) std::cout << magia->getNome() << "\n";
}
bool Personagem::lancarMagia(std::string nome, Personagem& alvo){
    for(const auto& magia : magias)
        if(magia->getNome()==nome){
            magia->lancar(*this, alvo);
            return true;
        }
    std::cout << "Magia não encontrada!\n";
    return false;
}