#include <iostream>
#include <string>
#include <vector>
#include <random>
#include <algorithm>
#include <memory>
#include <cstdlib>
#include "Personagem.h"
#include "Racas/Raca.h"
#include "Racas/Elfo.h"
#include "Racas/Humano.h"
#include "Racas/Anao.h"
#include "Racas/Orc.h"
#include "Itens/Consumivel.h"
#include "Itens/Equipavel.h"
#include "Magias/MagiaContato.h"
#include "Magias/MagiaAlcance.h"
#include "Magias/MagiaModificadora.h"


int main(){
    int aux{0}, total{0}, auxRaca{-1};
    static int limTotal = 12;
    static int limPontos = 4;
    std::string nome;
    std::vector<int> ins(6);
    Raca* raca = nullptr;

    std::cout << "Observação: todas as informações do jogo estão no manual, vulgo README.\n";
    std::cout << "Digite um número para começar o jogo.\n";
    std::cin >> aux;
    system("clear");

    std::cout << "Insira um nome para o personagem: ";
    std::getline(std::cin >> std::ws, nome); // Pegar um nome para o personagem
    do{ // Distribuir pontos dos atributos
        std::cout  << "Quer aleatorizar os atributos de " << nome << "?" << "\n1 - Sim\n2 - Não\n";
        std::cin >> aux;
        if(aux==1){ // Definição aleatória dos atributos
            do{
                std::random_device rd;
                std::mt19937 gen(rd());
                std::uniform_int_distribution<> dist(0, limPontos);
                for(int i=0;i<5;i++){
                    ins[i]=dist(gen);
                    total+=ins[i];
                }
                if(limTotal-total<=limPontos && limTotal-total>=0){
                    ins[5]=limTotal-total;
                    total+=ins[5];
                }
            }while(total!=limTotal);
            std::random_device rd;
            std::mt19937 gen(rd());
            std::shuffle(ins.begin(), ins.end(), gen);
        }
        if(aux==2){ // Definição via console
            do{
                std::cout << "Seus atributos são: ataque, defesa, carisma, sabedoria, furtividade, inteligencia.\n";
                std::cout << "Distribua seus "<< limTotal << " pontos digitando 6 números, o limite de pontos para adicionar a um atributo é " << limPontos <<": ";
                std::cin >> ins[0] >> ins[1] >> ins[2] >> ins[3] >> ins[4] >> ins[5];
                total=ins[0]+ins[1]+ins[2]+ins[3]+ins[4]+ins[5]; 
            }while(total!=limTotal || ins[0]>5 || ins[1]>5 || ins[2]>5 || ins[3]>5 || ins[4]>5 || ins[5]>5);
        }
    }while(aux!=1 && aux!=2);
    Personagem MC(nome, 10, ins[0], ins[1], ins[2], ins[3], ins[4], ins[5]);

    do{ // Escolher raça
        std::cout  << "Quer aleatorizar a raça de " << nome << "?" << "\n1 - Sim\n2 - Não\n";
        std::cin >> aux;
        if(aux==1){ // Escolha aleatória de raça
            std::random_device rd;
            std::mt19937 gen(rd());
            std::uniform_int_distribution<> dist(1, 4);
            auxRaca=dist(gen);
        }
        if(aux==2){ // Escolha via console
            do{
                std::cout << "As raças disponíveis são:\n1 - Anão\n2 - Elfo\n3 - Humano\n4 - Orc.\n";
                std::cin >> auxRaca;
            }while(auxRaca<1 || auxRaca>4);
        }
        switch(auxRaca){
        case 1:
            raca = new Anao();
            break;
        case 2:
            raca = new Elfo();
            break;
        case 3:
            raca = new Humano();
            break;
        case 4:
            raca = new Orc();
            break;
        }
        raca->aplicarBonus(MC);
    }while(aux!=1 && aux!=2);
    system("clear");
    MC.exibirFicha();
    std::cout << "Raça escolhida: " << raca->getNome() << "\n";
    raca->descricao();
    
    delete raca;
}