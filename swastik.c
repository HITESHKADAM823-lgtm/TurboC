/*
    Swastik Symbol - C Graphics Program
    Compiler: Turbo C / Turbo C++ with BGI graphics support.
    Change the BGI path in initgraph() if your installation differs.
*/

#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void drawSwastik(int cx, int cy)
{
    int t = 24;       /* Thickness of each arm */
    int length = 105; /* Arm length */

    setcolor(YELLOW);
    setfillstyle(SOLID_FILL, YELLOW);

    /*
       Traditional Hindu auspicious Swastik:
       central cross with four right-angle arms.
    */

    /* Central vertical and horizontal bars */
    bar(cx - t, cy - length, cx + t, cy + length);
    bar(cx - length, cy - t, cx + length, cy + t);

    /* Upper-right arm */
    bar(cx + t, cy - length, cx + length, cy - length + t);

    /* Lower-left arm */
    bar(cx - length, cy + length - t, cx - t, cy + length);

    /* Upper-left and lower-right end details */
    bar(cx - length, cy - length, cx - length + t, cy - t);
    bar(cx + length - t, cy + t, cx + length, cy + length);

    /* Decorative centre circle */
    setcolor(LIGHTRED);
    circle(cx, cy, 12);
    setfillstyle(SOLID_FILL, LIGHTRED);
    fillellipse(cx, cy, 8, 8);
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

    /* Heading */
    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(maxX / 2 - 85, 25, "SHUBH LABH");

    /* Main Swastik symbol */
    drawSwastik(maxX / 2, maxY / 2 + 10);

    /* Decorative border */
    setcolor(LIGHTCYAN);
    rectangle(20, 15, maxX - 20, maxY - 15);
    rectangle(27, 22, maxX - 27, maxY - 22);

    /* Greeting */
    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(maxX / 2 - 90, maxY - 45, "A SYMBOL OF AUSPICIOUSNESS");

    getch();
    closegraph();
    return 0;
}
