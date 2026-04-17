#include <graphics.h>
#include <conio.h>
#include <stdio.h>

// Factorial
int fact(int n)
{
    int i, f = 1;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}

// Combination nCr
int nCr(int n, int r)
{
    return fact(n) / (fact(r) * fact(n - r));
}

// Safe power function (no pow())
float power(float base, int exp)
{
    int i;
    float result = 1;
    for(i = 0; i < exp; i++)
        result = result * base;
    return result;
}

void main()
{
    int gd = DETECT, gm;
    int n, i;
    float u, x, y;

    int px[20], py[20];

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Input
    printf("Enter number of control points: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter point %d (x y): ", i);
        scanf("%d %d", &px[i], &py[i]);
    }

    // Draw control points
    setcolor(RED);
    for(i = 0; i < n; i++)
        putpixel(px[i], py[i], RED);

    // Draw Bezier Curve
    setcolor(WHITE);

    for(u = 0.0; u <= 1.0; u += 0.001)
    {
        x = 0;
        y = 0;

        for(i = 0; i < n; i++)
        {
            float coeff = nCr(n-1, i) *
                          power(u, i) *
                          power(1-u, (n-1-i));

            x += coeff * px[i];
            y += coeff * py[i];
        }

        putpixel((int)x, (int)y, WHITE);
    }

    getch();
    closegraph();
}