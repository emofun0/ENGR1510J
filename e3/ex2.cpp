#include <GL/glut.h>
#include "CableCar.h"
#include "iostream"

void TimeStep(int n) {
    glutTimerFunc(n, TimeStep, n); glutPostRedisplay();
}

void drawBack(){
    glLineWidth(0.4);
    glColor3f(0, 0, 0);
    glBegin(GL_LINES);
    glVertex2f(-0.5,-0.5);
    glVertex2f(0.2,0.2);
    glEnd();
    glBegin(GL_LINES);
    glVertex2f(-1,-0.7);
    glVertex2f(-0.2,-0.7);
    glVertex2f(-0.2,-0.7);
    glVertex2f(0.2,0);
    glVertex2f(0.2,0);
    glVertex2f(0.5,0);
    glVertex2f(0.5,0);
    glVertex2f(0.8,-0.7);
    glVertex2f(0.8,-0.7);
    glVertex2f(1,-0.7);
    glEnd();
    class Rectangle r1({-0.7,-0.7},{-0.5,-0.5},0.6,0.6,0.2);
    class Rectangle r2({0.2,0},{0.4,0.2},0.6,0.6,0.2);
    r1.draw(); r2.draw();
}

void glDraw() {
    static CableCar c = CableCar({-0.4,-0.4});
    c.move(0.0001,0.0001);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    c.draw(); drawBack(); glutSwapBuffers(); glFlush();
}

int main (int argc, char *argv[]) {
    glutInit(&argc, argv);
    glutInitWindowSize(1000, 1000);
    glutInitDisplayMode(GLUT_RGB | GLUT_SINGLE);
    glutCreateWindow("CableCar!");
    glClearColor(1.0, 1.0, 1.0, 0.0); glClear(GL_COLOR_BUFFER_BIT);
    glutDisplayFunc(glDraw); glutTimerFunc(3, TimeStep, 3);
    glutMainLoop();
}
