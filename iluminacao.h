#ifndef ILUMINACAO_H_INCLUDED
#define ILUMINACAO_H_INCLUDED

// Varivel global acessvel por qualquer arquivo que inclua este .h
extern float pos_luz[4];

// Assinaturas das funcoes
void init_iluminacao(void);
void aplica_luz(void);

#endif // ILUMINACAO_H_INCLUDED
