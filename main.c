#include <GL/glut.h>
#include <stdlib.h>

// Importando os módulos construídos por vocês
#include "camera.h"
#include "iluminacao.h"

void init(void) {
  glClearColor(0.5f, 0.8f, 1.0f, 1.0f);
  glEnable(GL_DEPTH_TEST);

  // Inicia a iluminao construda no mdulo iluminacao.c
  init_iluminacao();
}

void reshape(int w, int h) {
  // Usa a regra matemtica criada no mdulo camera.c
  configura_projecao(w, h);
}

void display(void) {
  glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
  glLoadIdentity();

  // 1. Cmera
  posiciona_camera();

  // 2. Luz
  aplica_luz();

  // 3. Grid de chao provisório
  glDisable(GL_LIGHTING);
  glColor3f(0.3f, 0.3f, 0.3f);
  glBegin(GL_LINES);
  for (int i = -10; i <= 10; i++) {
    glVertex3f(-10.0f, 0.0f, (float)i);
    glVertex3f(10.0f, 0.0f, (float)i);
    glVertex3f((float)i, 0.0f, -10.0f);
    glVertex3f((float)i, 0.0f, 10.0f);
  }
  glEnd();

  // 4. Teste de volume
  glEnable(GL_LIGHTING);
  glColor3f(0.2f, 0.8f, 0.2f);
  glutSolidTeapot(1.5);

  glutSwapBuffers();
}

int main(int argc, char **argv) {
  glutInit(&argc, argv);
  glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE | GLUT_DEPTH);
  glutInitWindowSize(800, 600);
  glutInitWindowPosition(100, 100);
  glutCreateWindow("CrossyGL - Estrutura Modular");

  init();

  glutDisplayFunc(display);
  glutReshapeFunc(reshape);

  glutMainLoop();
  return 0;
}
