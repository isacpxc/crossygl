#ifndef FISICA_H_INCLUDED
#define FISICA_H_INCLUDED

#define MAX_FAIXAS 40
#define FAIXA_LARGURA 2.0f

typedef struct {
    int ativa;
    int tipo; // 0 = Grama, 1 = Asfalto
    float z_centro;
    
    // Para asfalto:
    float carro_x;
    float carro_vel;
    int carro_tipo_cor;
    
    // Para grama:
    float arvore_x[2];
} Faixa;

extern float galinha_x;
extern float galinha_z;
extern int pontuacao;
extern Faixa faixas[MAX_FAIXAS];

void init_fisica(void);
int atualiza_fisica(void);
void move_galinha(int key);

#endif
