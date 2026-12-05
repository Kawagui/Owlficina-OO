#include "Raca.h"

class Elfo : public Raca{
public:
    Elfo();
    void aplicarBonus(Personagem& personagem) override;
    void usarHabilidade() override;
    void descricao() override;
};