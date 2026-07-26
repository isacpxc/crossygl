#include "materiais.h"
#include <GL/glut.h>

void material_lateral(void){
    GLfloat ambient[] = {0.3f, 0.15f, 0.05f, 1.0f};
    GLfloat diffuse[] = {0.8f, 0.4f, 0.1f, 1.0f};
    GLfloat specular[] = {1.0f, 0.8f, 0.4f, 1.0f};
    GLfloat shineess[] = {100.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, shineess);
}

void material_pneu(void){
    GLfloat ambient[] = {0.1f, 0.1f, 0.1f, 1.0f};
    GLfloat diffuse[] = {0.2f, 0.2f, 0.2f, 1.0f};
    GLfloat specular[] = {0.05f, 0.05f, 0.05f, 1.0f};
    GLfloat shineess[] = {5.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, shineess);
}

void material_farol(void){
    GLfloat ambient[] = {0.3f, 0.3f, 0.2f, 1.0f};
    GLfloat diffuse[] = {1.0f, 1.0f, 0.7f, 1.0f};
    GLfloat specular[] = {1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat shineess[] = {120.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, shineess);
}

void material_vidro(void){
    GLfloat ambient[] = {0.1f, 0.15f, 0.2f, 1.0f};
    GLfloat diffuse[] = {0.2f, 0.4f, 0.6f, 1.0f};
    GLfloat specular[] = {0.8f, 0.9f, 1.0f, 1.0f};
    GLfloat shineess[] = {80.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, shineess);
}

void material_sapo(void){
    GLfloat ambient[] = {0.1f, 0.3f, 0.1f, 1.0f};
    GLfloat diffuse[] = {0.2f, 0.6f, 0.2f, 1.0f};
    GLfloat specular[] = {0.5f, 0.8f, 0.5f, 1.0f};
    GLfloat shineess[] = {50.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, shineess);
}

void material_olho(void){
    GLfloat ambient[] = {0.5f, 0.5f, 0.5f, 1.0f};
    GLfloat diffuse[] = {1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat specular[] = {1.0f, 1.0f, 1.0f, 1.0f};
    GLfloat shineess[] = {100.0f};

    glMaterialfv(GL_FRONT, GL_AMBIENT, ambient);
    glMaterialfv(GL_FRONT, GL_DIFFUSE, diffuse);
    glMaterialfv(GL_FRONT, GL_SPECULAR, specular);
    glMaterialfv(GL_FRONT, GL_SHININESS, shineess);
}