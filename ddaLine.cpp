#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

void main()
{
    int gd = DETECT, gm;
    float x1, y1, x2, y2;
    float dx, dy, steps, xinc, yinc, x, y;
    int i;

    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Input starting and ending points
    printf("Enter starting point (x1 y1): ");
    scanf("%f %f", &x1, &y1);

    printf("Enter ending point (x2 y2): ");
    scanf("%f %f", &x2, &y2);

    dx = x2 - x1;
    dy = y2 - y1;

    // Determine number of steps
    if (fabs(dx) > fabs(dy))
        steps = fabs(dx);
    else
        steps = fabs(dy);

    // Calculate increments
    xinc = dx / steps;
    yinc = dy / steps;

    // Starting point
    x = x1;
    y = y1;

    // Plot first point
    putpixel(x, y, WHITE);

    // Plot remaining points
    for (i = 1; i <= steps; i++)
    {
        x = x + xinc;
        y = y + yinc;
        putpixel(x, y, WHITE);
    }

    getch();
    closegraph();
}