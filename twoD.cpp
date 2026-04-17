#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;

    // Initialize graphics mode (set correct BGI path)
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Draw Line
    line(50, 50, 200, 50);
    outtextxy(90, 30, "Line");

    // Draw Rectangle
    rectangle(50, 100, 200, 180);
    outtextxy(80, 190, "Rectangle");

    // Draw Circle
    circle(350, 120, 50);
    outtextxy(330, 180, "Circle");

    // Draw Ellipse
    ellipse(350, 260, 0, 360, 80, 40);
    outtextxy(320, 310, "Ellipse");

    // Draw Triangle using polygon
    int points[] = {100, 300, 50, 380, 150, 380, 100, 300};
    drawpoly(4, points);
    outtextxy(70, 390, "Triangle");

    getch();
    closegraph();
}