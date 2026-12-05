#include "Raca.h"

class Anao : public Raca{
public:
    Anao();
    void aplicarBonus(Personagem& personagem) override;
    void usarHabilidade() override;
    void descricao() override;
};