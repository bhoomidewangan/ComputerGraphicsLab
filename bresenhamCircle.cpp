#include <graphics.h>
#include <conio.h>
#include <stdio.h>

// Function to plot 8 symmetric points of the circle
void drawCircle(int xc, int yc, int x, int y)
{
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);

    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

void main()
{
    int gd = DETECT, gm;
    int xc, yc, r;
    int x, y, p;

    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Input center and radius
    printf("Enter center (xc yc): ");
    scanf("%d %d", &xc, &yc);
    printf("Enter radius: ");
    scanf("%d", &r);

    // Initial values
    x = 0;
    y = r;
    p = 3 - 2 * r;

    // Draw circle
    while (x <= y)
    {
        drawCircle(xc, yc, x, y);

        if (p < 0)
        {
            p = p + 4 * x + 6;
        }
        else
        {
            p = p + 4 * (x - y) + 10;
            y = y - 1;
        }
        x = x + 1;
    }

    getch();
    closegraph();
}