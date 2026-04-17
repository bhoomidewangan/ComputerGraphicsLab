#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

// Draw cube with offset
void drawCube(int x[], int y[], int dx, int dy)
{
    // Front face
    line(x[0]+dx, y[0]+dy, x[1]+dx, y[1]+dy);
    line(x[1]+dx, y[1]+dy, x[2]+dx, y[2]+dy);
    line(x[2]+dx, y[2]+dy, x[3]+dx, y[3]+dy);
    line(x[3]+dx, y[3]+dy, x[0]+dx, y[0]+dy);

    // Back face
    line(x[4]+dx, y[4]+dy, x[5]+dx, y[5]+dy);
    line(x[5]+dx, y[5]+dy, x[6]+dx, y[6]+dy);
    line(x[6]+dx, y[6]+dy, x[7]+dx, y[7]+dy);
    line(x[7]+dx, y[7]+dy, x[4]+dx, y[4]+dy);

    // Connections
    line(x[0]+dx, y[0]+dy, x[4]+dx, y[4]+dy);
    line(x[1]+dx, y[1]+dy, x[5]+dx, y[5]+dy);
    line(x[2]+dx, y[2]+dy, x[6]+dx, y[6]+dy);
    line(x[3]+dx, y[3]+dy, x[7]+dx, y[7]+dy);
}

void main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    int x[8], y[8], z[8];
    int i;

    // 👉 Offset to avoid overlap
    int dx = 200, dy = 150;

    // Input
    printf("Enter 8 vertices of cube (x y z):\n");
    for(i = 0; i < 8; i++)
    {
        printf("Vertex %d: ", i);
        scanf("%d %d %d", &x[i], &y[i], &z[i]);
    }

    // Original cube
    setcolor(RED);
    drawCube(x, y, dx, dy);

    // -------- TRANSLATION --------
    int tx, ty, tz;
    printf("Enter translation (tx ty tz): ");
    scanf("%d %d %d", &tx, &ty, &tz);

    int xt[8], yt[8], zt[8];
    for(i = 0; i < 8; i++)
    {
        xt[i] = x[i] + tx;
        yt[i] = y[i] + ty;
        zt[i] = z[i] + tz;
    }

    setcolor(WHITE);
    drawCube(xt, yt, dx, dy);

    // -------- SCALING --------
    float sx, sy, sz;
    printf("Enter scaling (sx sy sz): ");
    scanf("%f %f %f", &sx, &sy, &sz);

    int xs[8], ys[8], zs[8];
    for(i = 0; i < 8; i++)
    {
        xs[i] = x[i] * sx;
        ys[i] = y[i] * sy;
        zs[i] = z[i] * sz;
    }

    setcolor(YELLOW);
    drawCube(xs, ys, dx, dy);

    // -------- ROTATION --------
    float angle;
    printf("Enter rotation angle: ");
    scanf("%f", &angle);

    float rad = angle * 3.14 / 180;

    int xr[8], yr[8], zr[8];
    for(i = 0; i < 8; i++)
    {
        xr[i] = x[i]*cos(rad) - y[i]*sin(rad);
        yr[i] = x[i]*sin(rad) + y[i]*cos(rad);
        zr[i] = z[i];
    }

    setcolor(GREEN);
    drawCube(xr, yr, dx, dy);

    getch();
    closegraph();
}