/*
    Colourful Rangoli - C Graphics Program
    Compiler: Turbo C / Turbo C++ with BGI graphics support.
    Change the BGI path in initgraph() if needed.
*/
#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>

#define PI 3.14159265

void drawRangoli(int cx, int cy)
{
    int i, a, x, y;

    /* Eight large colourful petals */
    for (i = 0; i < 8; i++)
    {
        a = i * 45;
        x = cx + (int)(65 * cos(a * PI / 180));
        y = cy + (int)(65 * sin(a * PI / 180));

        setcolor(WHITE);
        setfillstyle(SOLID_FILL, (i % 2 == 0) ? LIGHTRED : LIGHTMAGENTA);
        fillellipse(x, y, 24, 43);
    }

    /* Decorative outer rings */
    setcolor(YELLOW);
    circle(cx, cy, 125);
    circle(cx, cy, 135);
    setcolor(LIGHTCYAN);
    circle(cx, cy, 145);
    circle(cx, cy, 155);

    /* Dots around the rangoli */
    for (i = 0; i < 16; i++)
    {
        a = i * 22;
        x = cx + (int)(115 * cos(a * PI / 180));
        y = cy + (int)(115 * sin(a * PI / 180));
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL, YELLOW);
        fillellipse(x, y, 5, 5);
    }

    /* Inner flower petals */
    for (i = 0; i < 8; i++)
    {
        a = i * 45;
        x = cx + (int)(30 * cos(a * PI / 180));
        y = cy + (int)(30 * sin(a * PI / 180));
        setcolor(LIGHTGREEN);
        setfillstyle(SOLID_FILL, LIGHTGREEN);
        fillellipse(x, y, 16, 16);
    }

    /* Centre */
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(cx, cy, 17, 17);

    /* Outer highlight */
    setcolor(WHITE);
    circle(cx, cy, 165);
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

    setbkcolor(BLACK);
    cleardevice();

    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(maxX / 2 - 90, 15, "RANGOLI");

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(maxX / 2 - 105, 52, "Traditional Indian Floor Art");

    drawRangoli(maxX / 2, maxY / 2 + 15);

    setcolor(LIGHTGREEN);
    outtextxy(maxX / 2 - 95, maxY - 25, "HAPPY DIWALI!");

    getch();
    closegraph();
    return 0;
}
