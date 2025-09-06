#include "ipa.h"
void display(){
	// std::cout<<"123"<<std::endl;
}
void TimerFunction(int value){
    glutTimerFunc(10,TimerFunction,value);
    int static win=glutGetWindow();
    glClear(GL_COLOR_BUFFER_BIT);
    parkLot static p(rand()%51+50,value);
    if(p.next()==-1){std::cout<<"End."<<std::endl; glutDestroyWindow(win); exit(0);} // 如果返回-1就结束运行
    glutSwapBuffers();
    //glutPostRedisplay();
}
void ChangeSize(GLsizei w,GLsizei h){
    if(w+h){} // 防止 unused result warning
}
int main(int argc, char* argv[]) {
	srand((unsigned long)time(nullptr));
	int spaceNum=0;
	std::cout<<"Please enter the number of slots (12~20): ";
	std::cin>>spaceNum;
	while(!(spaceNum<=20 && spaceNum>=12)){
		std::cout<<"Invalid input, try again: ";
		std::cin.clear(); std::cin.ignore(10000,'\n');
		std::cin>>spaceNum;
	}
	int x=(spaceNum+1)/2;
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(260+80*x,600);
	glutInitWindowPosition(0,0);
	glutCreateWindow("Interstellar parking animation");
	// 转换坐标范围
	glOrtho(0,260+80*x,0,600,-15,15);
	glLineWidth(2);
	glutDisplayFunc(display);
	glutReshapeFunc(ChangeSize);
	glutTimerFunc(10,TimerFunction,spaceNum);
	// std::cout<<"456"<<std::endl;
	glClearColor(1.0f,1.0f,1.0f,1.0f);
	glutMainLoop();
	return 0;
}
