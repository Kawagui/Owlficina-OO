#include "Inventario.h"
#include "Itens/Consumivel.h"
#include "Itens/Equipavel.h"
#include "Personagem.h"

void Inventario::adicionar(std::unique_ptr<Item> item){
    if(item!=nullptr)   itens.push_back(move(item));
}

Item* Inventario::buscar(std::string nome){
    for(auto& item : itens)
        if(item->getNome()==nome)   return item.get();
    return nullptr;
}

bool Inventario::remover(std::string nome){
    for(auto it=itens.begin();it!=itens.end();++it)
        if((*it)->getNome()==nome){
            itens.erase(it);
            return true;
        }
    return false;
}

bool Inventario::usar(std::string nome, Personagem& personagem){
    Item* item=buscar(nome);
    if(item==nullptr)   return false;
    return item->usar(personagem);
}

bool Inventario::equipar(std::string nome, Personagem& personagem){
    Item* item=buscar(nome);
    if(item==nullptr)   return false;
    Equipavel* equipamento=dynamic_cast<Equipavel*>(item);
    if(equipamento==nullptr)    return false;
    return equipamento->usar(personagem);
}

void Inventario::listar() const{
    std::cout << "\n===== INVENTÁRIO =====\n";

    if(itens.empty()){
        std::cout << "Inventário vazio!\n";
        return;
    }

    for(const auto& item : itens){
        std::cout << "Item: " << item->getNome() << "\n";
        std::cout << "Descrição: " << item->getDescricao() << "\n";
        std::cout << "Quantidade: " << item->getQuantidade() << "\n";

        Equipavel* equipamento=dynamic_cast<Equipavel*>(item.get());
        if(equipamento!=nullptr){
            std::cout << "Tipo: Equipável\n";
            std::cout << "Equipado: " << (equipamento->estaEquipado() ? "Sim" : "Não") << "\n";
        }
        std::cout << "----------------------\n";
    }
}