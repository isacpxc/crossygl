#include "iluminacao.h"
#include <GL/glut.h>


// Declaração oficial da variável na memória
float pos_luz[4] = {5.0f, 10.0f, 5.0f, 0.0f};

void init_iluminacao(void) {
  glEnable(GL_LIGHTING);
  glEnable(GL_LIGHT0);
  glEnable(GL_NORMALIZE);
  //glEnable(GL_COLOR_MATERIAL);
}

void aplica_luz(void) {
  // Aplica a luz no cen�rio
  glLightfv(GL_LIGHT0, GL_POSITION, pos_luz);
}
