#include <graphics.h>
#include <conio.h>
#include <dos.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    outtextxy(100, 100, "First Text");
    delay(2000);  // 2 seconds delay

    outtextxy(100, 150, "Second Text after delay");

    getch();
    closegraph();
}