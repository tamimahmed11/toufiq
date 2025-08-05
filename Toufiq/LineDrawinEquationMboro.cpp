#include <iostream>
#include <graphics.h>
#include <math.h>
using namespace std;

int main() {
    initwindow(640, 480, "Line Drawing (m > 1)");
    int X = getmaxx();
    int Y = getmaxy();

    // Draw axes
    rectangle(0, 0, X, Y);
    line(0, Y/2, X, Y/2);  // X-axis
    line(X/2, 0, X/2, Y);  // Y-axis

    int x1, y1, x2, y2;
    cout << "Enter 1st point (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Enter 2nd point (x2 y2): ";
    cin >> x2 >> y2;

    double dx = x2 - x1;
    double dy = y2 - y1;
    double m = dy / dx;
    double b = y1 - m * x1;

    cout << "Slope (m) = " << m << endl;

    if (m <= 1) {  // Reject if slope is not > 1
        cout << "Slope must be > 1 for this implementation!" << endl;
        closegraph();
        return 0;
    }

    cout << "Steep slope (m > 1)" << endl;
    if (y1 > y2) {  // Ensure y1 < y2
        swap(x1, x2);
        swap(y1, y2);
    }
    while (y1 <= y2) {
        int x_pixel = X/2 + x1;
        int y_pixel = Y/2 - y1;
        putpixel(x_pixel, y_pixel, WHITE);
        cout << "x=" << x1 << " y=" << y1 << endl;
        y1++;
        x1 = floor((y1 - b) / m + 0.5);  // Compute x from y = mx + b
    }

    while (!kbhit()) {  // Wait for key press
        delay(100);
    }
    closegraph();
    return 0;
}
