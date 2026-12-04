/*
    Flying Kite - C Graphics Program
    Compiler: Turbo C / Turbo C++ with BGI graphics support.
    Change the BGI path in initgraph() if needed.
*/
#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void drawCloud(int x, int y)
{
    setcolor(WHITE);
    setfillstyle(SOLID_FILL, WHITE);
    fillellipse(x, y, 25, 12);
    fillellipse(x - 18, y + 3, 17, 10);
    fillellipse(x + 18, y + 3, 18, 10);
}

void drawSun(int x, int y)
{
    int i, x1, y1, x2, y2;
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(x, y, 24, 24);

    for (i = 0; i < 360; i += 45)
    {
        x1 = x + (int)(30 * cos(i * PI / 180));
        y1 = y + (int)(30 * sin(i * PI / 180));
        x2 = x + (int)(43 * cos(i * PI / 180));
        y2 = y + (int)(43 * sin(i * PI / 180));
        line(x1, y1, x2, y2);
    }
}

void drawKite(int cx, int cy)
{
    int tx = cx, ty = cy - 95;
    int rx = cx + 65, ry = cy;
    int bx = cx, by = cy + 95;
    int lx = cx - 65, ly = cy;

    /* Kite outline and inner divisions */
    setcolor(WHITE);
    line(tx, ty, rx, ry);
    line(rx, ry, bx, by);
    line(bx, by, lx, ly);
    line(lx, ly, tx, ty);
    line(tx, ty, bx, by);
    line(lx, ly, rx, ry);

    /* Four colourful kite panels */
    setfillstyle(SOLID_FILL, LIGHTRED);
    floodfill(cx, cy - 35, WHITE);
    setfillstyle(SOLID_FILL, YELLOW);
    floodfill(cx - 28, cy, WHITE);
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    floodfill(cx + 28, cy, WHITE);
    setfillstyle(SOLID_FILL, LIGHTGREEN);
    floodfill(cx, cy + 35, WHITE);

    setcolor(WHITE);
    circle(cx, cy, 8);
    setfillstyle(SOLID_FILL, WHITE);
    fillellipse(cx, cy, 4, 4);

    /* Long tail */
    setcolor(YELLOW);
    line(cx, by, cx + 12, by + 65);
    line(cx + 12, by + 65, cx + 4, by + 130);
    line(cx + 4, by + 130, cx + 20, by + 195);

    /* Tail bows */
    setcolor(LIGHTMAGENTA);
    line(cx + 8, by + 35, cx - 5, by + 48);
    line(cx + 8, by + 35, cx + 22, by + 48);

    setcolor(LIGHTCYAN);
    line(cx + 9, by + 95, cx - 5, by + 108);
    line(cx + 9, by + 95, cx + 23, by + 108);

    setcolor(LIGHTRED);
    line(cx + 12, by + 155, cx - 2, by + 168);
    line(cx + 12, by + 155, cx + 26, by + 168);
}

int main(void)
{
    int gd = DETECT, gm;
    int maxX, maxY;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    if (graphresult() != grOk)
    {
        printf("Graphics driver could not be initialized. Check your BGI path.");
        getch();
        return 1;
    }

    maxX = getmaxx();
    maxY = getmaxy();

    setbkcolor(BLUE);
    cleardevice();

    drawSun(maxX - 75, 75);
    drawCloud(100, 105);
    drawCloud(maxX - 180, 155);

    drawKite(maxX / 2, maxY / 2 - 35);

    /* Kite string */
    setcolor(WHITE);
    line(maxX / 2 + 12, maxY / 2 + 160,
         maxX / 2 + 95, maxY - 25);

    /* Ground and greeting */
    setcolor(GREEN);
    line(0, maxY - 12, maxX, maxY - 12);

    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(maxX / 2 - 95, 18, "FLYING KITE");

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(maxX / 2 - 115, 55, "A colourful kite in the sky");
    outtextxy(20, maxY - 28, "LET YOUR DREAMS FLY!");

    getch();
    closegraph();
    return 0;
}
