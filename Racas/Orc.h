#include "Raca.h"

class Orc : public Raca{
public:
    Orc();
    void aplicarBonus(Personagem& personagem) override;
    void usarHabilidade() override;
    void descricao() override;
};