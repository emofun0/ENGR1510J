#ifndef SHAPES_H
#define SHAPES_H
#define PI 3.14159
//class define
typedef struct _point{
    float x;
    float y;
}point;

class Shape{
    public:
        virtual ~Shape();
        virtual void move(float dx, float dy)=0;//move (dx,dy)
        virtual void draw()=0;//draw
        virtual bool posJudge()=0;//judge if any point is out of x[-1,1],y[-1,1]
        virtual bool sizJudge()=0;//judge if the size is >=3 times of the initial size or <=0.3 times
        virtual void zoomIn()=0;//zoom in by 1.01 times to the center of the individual shape
        virtual void zoomOut()=0;//zoom out by 0.99 times to the center of the individual shape
        virtual void zoomIn(point center)=0;//zoom in by 1.01 times to the input point
        virtual void zoomOut(point center)=0;//zoom out by 0.99 times to the input point
        virtual point getCenter()=0;//get the center of the shape(gravity center)
    protected:
        float re,gr,bl;//color
        bool mflag=true;//move flag, used to control the direction of movement
        bool zflag=true;//zoom flag, used to control the in or out of the zoom
        float iniSize;//the initial size of the shape, for lines or polygon, it's the length of ab; for circle, it's r
};

class Line:public Shape{
    public:
        Line(point ai,point bi,float width=0.05,float red=0,float green=0, float blue=0);//can adjust the width
        void move(float dx, float dy);
        void zoomIn();
        void zoomOut();
        void zoomIn(point center);
        void zoomOut(point center);
        point getCenter();
        void draw();
        bool posJudge();
        bool sizJudge();
    private:
        point a,b;
        float w;
};

class Triangle:public Shape{
    public:
        Triangle(point ai,point bi,point ci,float red=0,float green=0, float blue=0);
        void move(float dx, float dy);
        void zoomIn();
        void zoomOut();
        void zoomIn(point center);
        void zoomOut(point center);
        void draw();
        point getCenter();
        bool posJudge();
        bool sizJudge();
    private:
        point a,b,c;
};

class Circle:public Shape{
    public: 
        Circle(float radius,point center,float red=0,float green=0,float blue=0);
        void move(float dx,float dy);
        void zoomIn();
        void zoomOut();
        void zoomIn(point center);
        void zoomOut(point center);
        void draw();
        point getCenter();
        bool posJudge();
        bool sizJudge();
    private:
        float r;
        point c;
};

class Quadrilateral:public Shape{
    public:
        void draw();
        void move(float dx,float dy);
        void zoomIn();
        void zoomOut();
        void zoomIn(point center);
        void zoomOut(point center);
        point getCenter();
        bool posJudge();
        bool sizJudge();
    protected:
        point a,b,c,d;
};

class Trapezium:public Quadrilateral{
    public:
        Trapezium(point ai,point bi,point ci,point di,float red=0,float green=0,float blue=0);
};

class Parallelogram:public Quadrilateral{
    public:
        Parallelogram(point ini,point link1,point link2,float red=0,float green=0,float blue=0);
};

class Rectangle:public Quadrilateral{
    public:
        Rectangle(point ai,point ci,float red=0,float green=0,float blue=0);
};
#endif