
#include<iostream>
#include <graphics.h>
#include<direct.h>
#include<math.h>
using namespace std;
int main()
{
	initwindow(640,480,"Direct equation");
	int X=getmaxx();
    int Y=getmaxy();
    rectangle(0,0,X,Y);
    line(0,Y/2,X,Y/2);
    line(X/2,0,X/2,Y);

    int x1,y1,x2,y2;
    cout<<"Enter 1st point:"<<endl;
    cin>>x1>>y1;
    cout<<"Enter 2nd point:"<<endl;
    cin>>x2>>y2;
    double dx,dy,m,b,y;
    dx=x2-x1;
    dy=y2-y1;
    m=dy/dx;
    b=y1-m*x1;


    cout<<"m="<<m<<endl;
    if(m<1)
    {
        int xaxis,yaxis;
        cout<<"for m<1"<<endl;
        while(x1<=x2)
        {
            xaxis=X/2+x1;
            yaxis=Y/2-y1;
            putpixel(xaxis,yaxis,WHITE);
            cout<<"x="<<x1<<" y="<<y1<<endl;
            x1=x1+1;
            y=m*x1+b;
            y1=floor(y+0.5);
        }
    }
    else
    {
        cout<<"for m>1"<<endl;
    }
    while(!kbhit())
    {
    	delay(100);
	}
    return 0;
}
