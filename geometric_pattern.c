/* Geometric Pattern - Turbo C / BGI */
#include <graphics.h>
#include <conio.h>
#include <stdio.h>

int main(void)
{
    int gd=DETECT, gm, x, y, i, r;
    int px[12], py[12];

    initgraph(&gd,&gm,"C:\\TURBOC3\\BGI");
    if (graphresult()!=grOk) { printf("Check BGI path."); getch(); return 1; }

    x=getmaxx()/2; y=getmaxy()/2+10;
    setbkcolor(BLACK); cleardevice();

    setcolor(YELLOW);
    settextstyle(TRIPLEX_FONT,HORIZ_DIR,3);
    outtextxy(x-125,15,"GEOMETRIC ART");

    for (i=0;i<6;i++)
    {
        r=25+i*22;
        setcolor((i%2)?LIGHTCYAN:YELLOW);
        circle(x,y,r);
    }

    px[0]=x;       py[0]=y-145;
    px[1]=x+72;    py[1]=y-125;
    px[2]=x+125;   py[2]=y-72;
    px[3]=x+145;   py[3]=y;
    px[4]=x+125;   py[4]=y+72;
    px[5]=x+72;    py[5]=y+125;
    px[6]=x;       py[6]=y+145;
    px[7]=x-72;    py[7]=y+125;
    px[8]=x-125;   py[8]=y+72;
    px[9]=x-145;   py[9]=y;
    px[10]=x-125;  py[10]=y-72;
    px[11]=x-72;   py[11]=y-125;

    for (i=0;i<12;i++)
    {
        setcolor(LIGHTMAGENTA);
        line(x,y,px[i],py[i]);
        setcolor(YELLOW);
        setfillstyle(SOLID_FILL,YELLOW);
        fillellipse(px[i],py[i],5,5);
    }

    setcolor(WHITE);
    line(x,y-22,x+22,y);
    line(x+22,y,x,y+22);
    line(x,y+22,x-22,y);
    line(x-22,y,x,y-22);
    setfillstyle(SOLID_FILL,LIGHTRED);
    fillellipse(x,y,10,10);

    getch(); closegraph(); return 0;
}
