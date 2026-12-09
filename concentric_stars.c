/*
    CONCENTRIC STARS - C Graphics Program
    Turbo C / Turbo C++ with BGI graphics support.
    Change the BGI path in initgraph() if required.
*/
#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void drawStar(int cx, int cy, int radius, int colour)
{
    int p[22];
    int i, x, y;
    double angle, r;

    for (i = 0; i < 10; i++)
    {
        angle = (-90.0 + i * 36.0) * PI / 180.0;
        r = (i % 2 == 0) ? radius : radius * 0.42;

        x = cx + (int)(r * cos(angle));
        y = cy + (int)(r * sin(angle));

        p[2 * i] = x;
        p[2 * i + 1] = y;
    }

    p[20] = p[0];
    p[21] = p[1];

    setcolor(WHITE);
    setfillstyle(SOLID_FILL, colour);
    fillpoly(11, p);
    drawpoly(11, p);
}

int main(void)
{
    int gd = DETECT, gm;
    int maxX, maxY, cx, cy;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    if (graphresult() != grOk)
    {
        printf("Graphics driver error. Check your BGI folder path.");
        getch();
        return 1;
    }

    maxX = getmaxx();
    maxY = getmaxy();
    cx = maxX / 2;
    cy = maxY / 2 + 15;

    setbkcolor(BLACK);
    cleardevice();

    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(cx - 125, 12, "CONCENTRIC STARS");

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(cx - 105, 48, "Nested Five-Point Star Design");

    /* Draw the largest star first, then smaller stars over it. */
    drawStar(cx, cy, 165, BLUE);
    drawStar(cx, cy, 135, LIGHTRED);
    drawStar(cx, cy, 105, GREEN);
    drawStar(cx, cy, 75, MAGENTA);
    drawStar(cx, cy, 45, YELLOW);
    drawStar(cx, cy, 18, WHITE);

    setcolor(LIGHTCYAN);
    outtextxy(cx - 105, maxY - 25, "C GRAPHICS USING BGI");

    getch();
    closegraph();
    return 0;
}
