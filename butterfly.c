/* Colourful Butterfly - Turbo C / BGI */
#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main(void)
{
    int gd=DETECT, gm, x, y;
    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
    if (graphresult()!=grOk) { printf("Check BGI path."); getch(); return 1; }

    x=getmaxx()/2; y=getmaxy()/2;
    setbkcolor(BLACK); cleardevice();

    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT,HORIZ_DIR,3);
    outtextxy(x-100,15,"BUTTERFLY");

    setcolor(WHITE);
    setfillstyle(SOLID_FILL,LIGHTMAGENTA);
    fillellipse(x-65,y-45,58,42);
    fillellipse(x+65,y-45,58,42);

    setfillstyle(SOLID_FILL,LIGHTCYAN);
    fillellipse(x-55,y+43,42,52);
    fillellipse(x+55,y+43,42,52);

    setfillstyle(SOLID_FILL,YELLOW);
    fillellipse(x-75,y-45,15,15);
    fillellipse(x+75,y-45,15,15);
    fillellipse(x-55,y+43,10,10);
    fillellipse(x+55,y+43,10,10);

    setfillstyle(SOLID_FILL,LIGHTRED);
    fillellipse(x,y,12,65);
    setfillstyle(SOLID_FILL,YELLOW);
    fillellipse(x,y-68,15,15);

    setcolor(WHITE);
    line(x-5,y-78,x-25,y-105);
    line(x+5,y-78,x+25,y-105);
    circle(x-25,y-105,4);
    circle(x+25,y-105,4);

    getch(); closegraph(); return 0;
}
