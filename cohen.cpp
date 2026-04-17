#include <graphics.h>
#include <conio.h>
#include <stdio.h>

#define INSIDE 0   // 0000
#define LEFT   1   // 0001
#define RIGHT  2   // 0010
#define BOTTOM 4   // 0100
#define TOP    8   // 1000

// Function to compute region code
int computeCode(int x, int y, int xmin, int ymin, int xmax, int ymax)
{
    int code = INSIDE;

    if (x < xmin)
        code |= LEFT;
    else if (x > xmax)
        code |= RIGHT;

    if (y < ymin)
        code |= BOTTOM;
    else if (y > ymax)
        code |= TOP;

    return code;
}

void main()
{
    int gd = DETECT, gm;
    int x1, y1, x2, y2;
    int xmin, ymin, xmax, ymax;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Input clipping window
    printf("Enter xmin ymin xmax ymax: ");
    scanf("%d %d %d %d", &xmin, &ymin, &xmax, &ymax);

    // Input line endpoints
    printf("Enter line endpoints (x1 y1 x2 y2): ");
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    // Draw clipping window
    rectangle(xmin, ymin, xmax, ymax);

    // Draw original line
    setcolor(RED);
    line(x1, y1, x2, y2);

    int code1 = computeCode(x1, y1, xmin, ymin, xmax, ymax);
    int code2 = computeCode(x2, y2, xmin, ymin, xmax, ymax);

    int accept = 0;

    while (1)
    {
        if ((code1 | code2) == 0)
        {
            accept = 1;   // completely inside
            break;
        }
        else if (code1 & code2)
        {
            break;        // completely outside
        }
        else
        {
            int code_out;
            int x, y;

            if (code1 != 0)
                code_out = code1;
            else
                code_out = code2;

            if (code_out & TOP)
            {
                x = x1 + (x2 - x1) * (ymax - y1) / (y2 - y1);
                y = ymax;
            }
            else if (code_out & BOTTOM)
            {
                x = x1 + (x2 - x1) * (ymin - y1) / (y2 - y1);
                y = ymin;
            }
            else if (code_out & RIGHT)
            {
                y = y1 + (y2 - y1) * (xmax - x1) / (x2 - x1);
                x = xmax;
            }
            else if (code_out & LEFT)
            {
                y = y1 + (y2 - y1) * (xmin - x1) / (x2 - x1);
                x = xmin;
            }

            if (code_out == code1)
            {
                x1 = x;
                y1 = y;
                code1 = computeCode(x1, y1, xmin, ymin, xmax, ymax);
            }
            else
            {
                x2 = x;
                y2 = y;
                code2 = computeCode(x2, y2, xmin, ymin, xmax, ymax);
            }
        }
    }

    // Draw clipped line
    if (accept)
    {
        setcolor(WHITE);
        line(x1, y1, x2, y2);
    }

    getch();
    closegraph();
}