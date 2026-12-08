
#include <graphics.h>
#include <conio.h>
#include <dos.h>

// Draw Warli human figure
void human(int x, int y)
{
    circle(x, y, 5);

    line(x, y+5, x, y+25);

    // Hands
    line(x, y+10, x-12, y+18);
    line(x, y+10, x+12, y+18);

    // Legs
    line(x, y+25, x-10, y+40);
    line(x, y+25, x+10, y+40);
}

// Draw tree
void tree(int x, int y)
{
    line(x, y, x, y+70);

    line(x, y+20, x-20, y);
    line(x, y+20, x+20, y);

    line(x, y+20, x-25, y+35);
    line(x, y+20, x+25, y+35);

    circle(x, y-5, 15);
    circle(x-15, y+5, 12);
    circle(x+15, y+5, 12);
}

// Draw hut
void hut(int x, int y)
{
    line(x, y, x+60, y);
    line(x, y, x+30, y-40);
    line(x+30, y-40, x+60, y);

    rectangle(x+10, y, x+50, y+40);

    line(x+25, y+40, x+25, y+15);
    line(x+25, y+15, x+40, y+15);
    line(x+40, y+15, x+40, y+40);
}

// Draw sun
void sun()
{
    int i;

    circle(500, 90, 30);

    for(i = 0; i < 360; i += 45)
    {
        int x1 = 500 + 40*cos(i*3.14/180);
        int y1 = 90 + 40*sin(i*3.14/180);

        int x2 = 500 + 55*cos(i*3.14/180);
        int y2 = 90 + 55*sin(i*3.14/180);

        line(x1, y1, x2, y2);
    }
}

int main()
{
    int gd = DETECT, gm;
    int i;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Brown background
    setbkcolor(BROWN);
    cleardevice();

    // White drawing color
    setcolor(WHITE);

    // Title
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(200, 20, "WARLI PAINTING");

    // Sun
    sun();

    // Trees
    tree(90, 220);
    tree(550, 230);

    // Huts
    hut(150, 300);
    hut(390, 300);

    // Dancing people
    human(260, 230);
    human(310, 230);
    human(360, 230);

    // More people
    human(230, 370);
    human(280, 370);
    human(330, 370);

    // Ground
    line(20, 440, 620, 440);

    // Birds
    for(i = 0; i < 3; i++)
    {
        arc(400+i*35, 130, 0, 180, 10);
    }

    // Decorative border
    rectangle(10, 10, 630, 470);

    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(210, 450, "TRADITIONAL WARLI ART");

    getch();
    closegraph();

    return 0;
}
