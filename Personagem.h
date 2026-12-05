#pragma once

#include <iostream>
#include <string>
#include <memory>
#include <vector>
#include "Inventario.h"

class Magia;

class Personagem{
private:
    std::string nome;
    int pontosVida;
    int vidaMaxima;
    int ataque;
    int defesa;
    int carisma;
    int sabedoria;
    int furtividade;
    int inteligencia;
    int mana;
    int manaMaxima;
    Inventario inventario;
    std::vector<std::unique_ptr<Magia>> magias;

public:
    // Getters
    std::string getNome();
    int getPontosVida();
    int getAtaque();
    int getDefesa();
    int getCarisma();
    int getSabedoria();
    int getFurtividade();
    int getInteligencia();
    int getMana();

    // Setter
    void setNome(std::string novoNome);

    // Construtor
    Personagem(std::string nome, int pontosVida, int ataque, int defesa, int carisma, int sabedoria, int furtividade, int inteligencia);

    // Destrutor
    virtual ~Personagem()=default;
    
    // Métodos principais
    void exibirFicha();
    void receberDano(int dano);
    void curar(int quantidade);
    bool estaVivo();
    void aumentarAtaque(int valor);
    void aumentarDefesa(int valor);
    void aumentarVida(int valor);
    void aumentarCarisma(int valor);
    void aumentarSabedoria(int valor);
    void aumentarFurtividade(int valor);
    void aumentarInteligencia(int valor);
    void recuperarMana(int quantidade);
    bool gastarMana(int quantidade);
    Inventario& getInventario();
    void aprenderMagia(std::unique_ptr<Magia> magia);
    void listarMagias() const;
    bool lancarMagia(std::string nome, Personagem& alvo);
};