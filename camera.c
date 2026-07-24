#include "camera.h"
#include <GL/glut.h>


void configura_projecao(int w, int h) {
  if (h == 0)
    h = 1;
  float aspect_ratio = (float)w / (float)h;

  glViewport(0, 0, w, h);
  glMatrixMode(GL_PROJECTION);
  glLoadIdentity();
  gluPerspective(45.0f, aspect_ratio, 0.1f, 100.0f);
  glMatrixMode(GL_MODELVIEW);
}

void posiciona_camera(void) {
  gluLookAt(10.0, 10.0, 10.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0);
}
