#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

void drawPolygon(int x[], int y[], int n, int dx, int dy)
{
    int i;
    for(i = 0; i < n-1; i++)
        line(x[i] + dx, y[i] + dy, x[i+1] + dx, y[i+1] + dy);

    line(x[n-1] + dx, y[n-1] + dy, x[0] + dx, y[0] + dy);
}

void main()
{
    int gd = DETECT, gm;
    int x[10], y[10], n, i;

    // Offset to move shapes right & down
    int dx = 200, dy = 150;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Input
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter vertex %d (x y): ", i);
        scanf("%d %d", &x[i], &y[i]);
    }

    // Original
    setcolor(RED);
    drawPolygon(x, y, n, dx, dy);

    // -------- TRANSLATION --------
    int tx, ty;
    printf("Enter translation (tx ty): ");
    scanf("%d %d", &tx, &ty);

    int xt[10], yt[10];
    for(i = 0; i < n; i++)
    {
        xt[i] = x[i] + tx;
        yt[i] = y[i] + ty;
    }

    setcolor(WHITE);
    drawPolygon(xt, yt, n, dx, dy);

    // -------- SCALING --------
    float sx, sy;
    printf("Enter scaling (sx sy): ");
    scanf("%f %f", &sx, &sy);

    int xs[10], ys[10];
    for(i = 0; i < n; i++)
    {
        xs[i] = x[i] * sx;
        ys[i] = y[i] * sy;
    }

    setcolor(YELLOW);
    drawPolygon(xs, ys, n, dx, dy);

    // -------- ROTATION --------
    float angle;
    printf("Enter rotation angle: ");
    scanf("%f", &angle);

    float rad = angle * 3.14 / 180;

    int xr[10], yr[10];
    for(i = 0; i < n; i++)
    {
        xr[i] = x[i]*cos(rad) - y[i]*sin(rad);
        yr[i] = x[i]*sin(rad) + y[i]*cos(rad);
    }

    setcolor(GREEN);
    drawPolygon(xr, yr, n, dx, dy);

    // -------- SHEARING --------
    float shx, shy;
    printf("Enter shearing (shx shy): ");
    scanf("%f %f", &shx, &shy);

    int xsh[10], ysh[10];
    for(i = 0; i < n; i++)
    {
        xsh[i] = x[i] + shx * y[i];
        ysh[i] = y[i] + shy * x[i];
    }

    setcolor(CYAN);
    drawPolygon(xsh, ysh, n, dx, dy);

    // -------- REFLECTION --------
    int xref[10], yref[10];
    for(i = 0; i < n; i++)
    {
        xref[i] = x[i];
        yref[i] = -y[i] + getmaxy();
    }

    setcolor(MAGENTA);
    drawPolygon(xref, yref, n, dx, dy);

    getch();
    closegraph();
}