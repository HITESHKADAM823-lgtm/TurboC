/*
    Diwali Lantern - C Graphics Program
    -----------------------------------
    Compiler: Turbo C / Turbo C++ with BGI graphics support

    IMPORTANT:
    1. Keep the BGI graphics driver installed.
    2. If your BGI folder is not C:\\TURBOC3\\BGI, change the path below.
    3. Compile and run this program in Turbo C/Turbo C++.
*/

#include <graphics.h>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>

void drawLantern(int cx, int top)
{
    int bodyTop = top + 55;
    int bodyBottom = top + 190;

    /* Hanging string */
    setcolor(WHITE);
    line(cx, top - 35, cx, top + 5);

    /* Top hook and cap */
    setcolor(LIGHTGRAY);
    arc(cx, top - 38, 0, 180, 8);
    setfillstyle(SOLID_FILL, DARKGRAY);
    bar(cx - 25, top + 3, cx + 25, top + 18);

    /* Lantern body */
    setcolor(YELLOW);
    line(cx - 25, top + 18, cx - 48, bodyTop + 25);
    line(cx + 25, top + 18, cx + 48, bodyTop + 25);
    line(cx - 48, bodyTop + 25, cx - 38, bodyBottom - 10);
    line(cx + 48, bodyTop + 25, cx + 38, bodyBottom - 10);
    line(cx - 38, bodyBottom - 10, cx, bodyBottom + 15);
    line(cx + 38, bodyBottom - 10, cx, bodyBottom + 15);

    /* Coloured panels */
    setfillstyle(SOLID_FILL, RED);
    floodfill(cx, bodyTop + 45, YELLOW);

    setfillstyle(SOLID_FILL, LIGHTRED);
    floodfill(cx - 28, bodyTop + 65, YELLOW);

    setfillstyle(SOLID_FILL, MAGENTA);
    floodfill(cx + 28, bodyTop + 65, YELLOW);

    /* Decorative horizontal bands */
    setcolor(LIGHTCYAN);
    line(cx - 44, bodyTop + 35, cx + 44, bodyTop + 35);
    line(cx - 41, bodyBottom - 28, cx + 41, bodyBottom - 28);

    /* Decorative stars */
    setcolor(YELLOW);
    line(cx - 18, bodyTop + 75, cx + 18, bodyTop + 75);
    line(cx, bodyTop + 57, cx, bodyTop + 93);
    line(cx - 13, bodyTop + 62, cx + 13, bodyTop + 88);
    line(cx + 13, bodyTop + 62, cx - 13, bodyTop + 88);

    /* Bottom tassels */
    setcolor(LIGHTGREEN);
    line(cx, bodyBottom + 15, cx, bodyBottom + 48);
    line(cx, bodyBottom + 25, cx - 12, bodyBottom + 40);
    line(cx, bodyBottom + 25, cx + 12, bodyBottom + 40);
    line(cx, bodyBottom + 35, cx - 8, bodyBottom + 52);
    line(cx, bodyBottom + 35, cx + 8, bodyBottom + 52);

    /* Small glowing centre */
    setcolor(LIGHTCYAN);
    circle(cx, bodyTop + 75, 7);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(cx, bodyTop + 75, 4, 4);
}

void drawDiya(int x, int y)
{
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, LIGHTRED);
    pieslice(x, y, 180, 360, 28);

    setcolor(WHITE);
    line(x, y - 4, x, y - 25);
    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);
    fillellipse(x, y - 29, 5, 10);
}

int main(void)
{
    int gd = DETECT, gm;
    int maxX, maxY;

    /* Change this path if your BGI folder is elsewhere. */
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    if (graphresult() != grOk)
    {
        printf("Graphics driver could not be initialized. Check your BGI path.");
        getch();
        return 1;
    }

    maxX = getmaxx();
    maxY = getmaxy();

    /* Night-sky background */
    setbkcolor(BLACK);
    cleardevice();

    /* Decorative stars */
    setcolor(WHITE);
    putpixel(35, 35, WHITE);
    putpixel(maxX - 45, 55, WHITE);
    putpixel(90, 105, WHITE);
    putpixel(maxX - 100, 130, WHITE);
    putpixel(maxX / 2 - 100, 35, WHITE);
    putpixel(maxX / 2 + 120, 75, WHITE);

    /* Greeting */
    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(maxX / 2 - 125, 18, "HAPPY DIWALI!");

    setcolor(LIGHTCYAN);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(maxX / 2 - 95, 55, "Festival of Lights");

    /* Main lantern */
    drawLantern(maxX / 2, 105);

    /* Side diyas */
    drawDiya(maxX / 2 - 115, maxY - 45);
    drawDiya(maxX / 2 + 115, maxY - 45);

    /* Ground decoration */
    setcolor(LIGHTMAGENTA);
    line(20, maxY - 12, maxX - 20, maxY - 12);

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(maxX / 2 - 100, maxY - 25, "WISHING YOU JOY AND PROSPERITY");

    getch();
    closegraph();
    return 0;
}
