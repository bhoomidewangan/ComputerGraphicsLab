#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void main()
{
    int gd = DETECT, gm;

    // Initialize graphics mode (set correct BGI path)
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Default Font
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(50, 50, "Default Font");

    // Triplex Font
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 2);
    outtextxy(50, 100, "Triplex Font");

    // Small Font
    settextstyle(SMALL_FONT, HORIZ_DIR, 4);
    outtextxy(50, 160, "Small Font");

    // Sans Serif Font
    settextstyle(SANS_SERIF_FONT, HORIZ_DIR, 2);
    outtextxy(50, 220, "Sans Serif Font");

    // Gothic Font
    settextstyle(GOTHIC_FONT, HORIZ_DIR, 2);
    outtextxy(50, 280, "Gothic Font");

    // Vertical Text
    settextstyle(TRIPLEX_FONT, VERT_DIR, 2);
    outtextxy(400, 100, "Vertical Text");

    getch();
    closegraph();
}