#ifndef FISICA_H_INCLUDED
#define FISICA_H_INCLUDED

#define NUM_CARROS 4

typedef struct {
    float x;
    float z;
    float vel;
    int tipo_cor;
} Carro;

extern float sapo_x;
extern float sapo_z;
extern Carro carros[NUM_CARROS];

void init_fisica(void);
void atualiza_fisica(void);
void move_sapo(int key);

#endif // FISICA_H_INCLUDED
