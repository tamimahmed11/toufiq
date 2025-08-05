

#include<iostream>
#include <graphics.h>
#include<math.h>
using namespace std;

void drawLine(int x1, int y1, int x2, int y2) {
    // Calculate differences
    int dx = x2 - x1;
    int dy = y2 - y1;

    // Calculate slope and intercept
    float m = (float)dy/dx;
    float b = y1 - m * x1;

    // Determine if slope is gentle (|m| < 1) or steep (|m| >= 1)
    if(abs(m) < 1) {
        // Gentle slope - increment x
        if(x1 > x2) { // Swap points if x1 > x2
            swap(x1, x2);
            swap(y1, y2);
        }
        for(int x = x1; x <= x2; x++) {
            float y = m * x + b;
            putpixel(x, (int)round(y), WHITE);
        }
    } else {
        // Steep slope - increment y
        if(y1 > y2) { // Swap points if y1 > y2
            swap(x1, x2);
            swap(y1, y2);
        }
        for(int y = y1; y <= y2; y++) {
            float x = (y - b)/m;
            putpixel((int)round(x), y, WHITE);
        }
    }
}

int main() {
    // Initialize graphics window
    int gd = DETECT, gm;
    initgraph(&gd, &gm, NULL);

    // Get screen dimensions
    int X = getmaxx();
    int Y = getmaxy();

    // Draw coordinate system
    rectangle(0, 0, X, Y);
    line(0, Y/2, X, Y/2); // X-axis
    line(X/2, 0, X/2, Y); // Y-axis

    // Get user input for line endpoints
    int x1, y1, x2, y2;
    cout << "Enter first point (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Enter second point (x2 y2): ";
    cin >> x2 >> y2;

    // Adjust coordinates to screen center
    x1 += X/2; y1 = Y/2 - y1;
    x2 += X/2; y2 = Y/2 - y2;

    // Draw the line
    drawLine(x1, y1, x2, y2);

    // Wait for user input to close
    getch();
    closegraph();
    return 0;
}
