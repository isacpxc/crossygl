#include "iluminacao.h"
#include <GL/glut.h>



float pos_luz[4] = {5.0f, 10.0f, 5.0f, 0.0f};

void init_iluminacao(void) {
  glEnable(GL_LIGHTING);
  glEnable(GL_LIGHT0);
  glEnable(GL_NORMALIZE);

}

void aplica_luz(void) {
  
  glLightfv(GL_LIGHT0, GL_POSITION, pos_luz);
}
