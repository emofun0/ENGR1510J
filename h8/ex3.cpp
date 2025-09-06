#include <GL/glut.h>
#include "car.h"
#include "shapes.h"
#include "iostream"

void TimeStep(int n) {
    glutTimerFunc(n, TimeStep, n); glutPostRedisplay();
}
void glDraw() {
    static Car c = Car({-0.9,0});
    c.move();
    c.zoom({-0.9,0});
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    c.draw(); glutSwapBuffers(); glFlush();
}

int main (int argc, char *argv[]) {
    glutInit(&argc, argv);
    glutInitWindowSize(1200, 1000);
    glutInitDisplayMode(GLUT_RGB | GLUT_SINGLE);
    glutCreateWindow("Car Car, Fast Car Car!");
    glClearColor(1.0, 1.0, 1.0, 0.0); glClear(GL_COLOR_BUFFER_BIT);
    glutDisplayFunc(glDraw); glutTimerFunc(3, TimeStep, 3);
    glutMainLoop();
}
