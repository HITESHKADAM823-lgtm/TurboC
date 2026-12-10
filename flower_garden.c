/* Colourful Flower - Turbo C / BGI */
#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main(void)
{
    int gd=DETECT, gm, x, y, i, px[8], py[8];
    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
    if (graphresult()!=grOk) { printf("Check BGI path."); getch(); return 1; }

    x=getmaxx()/2; y=getmaxy()/2-35;
    setbkcolor(BLACK); cleardevice();

    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT,HORIZ_DIR,3);
    outtextxy(x-75,15,"FLOWER");

    px[0]=x;    py[0]=y-48;
    px[1]=x+34; py[1]=y-34;
    px[2]=x+48; py[2]=y;
    px[3]=x+34; py[3]=y+34;
    px[4]=x;    py[4]=y+48;
    px[5]=x-34; py[5]=y+34;
    px[6]=x-48; py[6]=y;
    px[7]=x-34; py[7]=y-34;

    for (i=0;i<8;i++)
    {
        setcolor(WHITE);
        setfillstyle(SOLID_FILL,(i%2)?LIGHTMAGENTA:LIGHTRED);
        fillellipse(px[i],py[i],27,39);
    }

    setfillstyle(SOLID_FILL,YELLOW);
    fillellipse(x,y,25,25);

    setcolor(LIGHTGREEN);
    setlinestyle(SOLID_LINE,0,THICK_WIDTH);
    line(x,y+70,x,y+165);
    line(x,y+120,x-48,y+90);
    line(x,y+120,x+48,y+90);

    setfillstyle(SOLID_FILL,GREEN);
    fillellipse(x-35,y+103,25,12);
    fillellipse(x+35,y+103,25,12);
    setlinestyle(SOLID_LINE,0,NORM_WIDTH);

    getch(); closegraph(); return 0;
}
