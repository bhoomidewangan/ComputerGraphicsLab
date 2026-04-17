#include <graphics.h>
#include <conio.h>
#include <dos.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;
    int x = 50, y = 200;
    int r = 30;
    int i;

    // Initialize graphics mode (set correct BGI path)
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Move circle from left to right
    for(i = 0; i <= 400; i = i + 5)
    {
        cleardevice();           // clear previous frame
        circle(x + i, y, r);     // draw circle at new position
        delay(50);               // control speed of motion
    }

    getch();
    closegraph();
}