#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;
    int x, y;

    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Input coordinates
    printf("Enter x coordinate: ");
    scanf("%d", &x);
    printf("Enter y coordinate: ");
    scanf("%d", &y);

    // Plot the pixel
    putpixel(x, y, WHITE);

    // Display label near the point
    outtextxy(x + 5, y + 5, "Point");

    getch();
    closegraph();
}