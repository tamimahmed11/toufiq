
#include<iostream>
#include <graphics.h>
#include<direct.h>
#include<math.h>
using namespace std;

int main()
{
    initwindow(640, 480, "Bresenham's Line Algorithm");
    int X = getmaxx();
    int Y = getmaxy();

    // Draw axes
    rectangle(0, 0, X, Y);
    line(0, Y/2, X, Y/2);  // X-axis
    line(X/2, 0, X/2, Y);  // Y-axis

    int x1, y1, x2, y2;
    cout << "Enter 1st point:" << endl;
    cin >> x1 >> y1;
    cout << "Enter 2nd point:" << endl;
    cin >> x2 >> y2;

    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int stepX = (x1 < x2) ? 1 : -1;
    int stepY = (y1 < y2) ? 1 : -1;

    // Plot the first point
    int xaxis = X/2 + x1;
    int yaxis = Y/2 - y1;
    putpixel(xaxis, yaxis, WHITE);
    cout << "x=" << x1 << " y=" << y1 << endl;

    if(dx > dy)  // |m| < 1 case
    {
        int p = 2 * dy - dx;
        int twoDy = 2 * dy;
        int twoDyMinusDx = 2 * (dy - dx);

        while(x1 != x2)
        {
            x1 += stepX;
            if(p < 0)
            {
                p += twoDy;
            }
            else
            {
                y1 += stepY;
                p += twoDyMinusDx;
            }

            xaxis = X/2 + x1;
            yaxis = Y/2 - y1;
            putpixel(xaxis, yaxis, WHITE);
            cout << "x=" << x1 << " y=" << y1 << endl;
        }
    }
    else  // |m| >= 1 case
    {
        int p = 2 * dx - dy;
        int twoDx = 2 * dx;
        int twoDxMinusDy = 2 * (dx - dy);

        while(y1 != y2)
        {
            y1 += stepY;
            if(p < 0)
            {
                p += twoDx;
            }
            else
            {
                x1 += stepX;
                p += twoDxMinusDy;
            }

            xaxis = X/2 + x1;
            yaxis = Y/2 - y1;
            putpixel(xaxis, yaxis, WHITE);
            cout << "x=" << x1 << " y=" << y1 << endl;
        }
    }

    while(!kbhit())
    {
        delay(100);
    }
    return 0;
}
