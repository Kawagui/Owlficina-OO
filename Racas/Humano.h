#include "Raca.h"

class Humano : public Raca{
public:
    Humano();
    void aplicarBonus(Personagem& personagem) override;
    void usarHabilidade() override;
    void descricao() override;
};