
#include <graphics.h>
#include <conio.h>

// Warli human figure
void person(int x, int y)
{
    circle(x, y, 5);

    line(x, y+5, x, y+25);

    // Hands
    line(x, y+10, x-12, y+18);
    line(x, y+10, x+12, y+18);

    // Legs
    line(x, y+25, x-10, y+38);
    line(x, y+25, x+10, y+38);
}

// Tree
void tree(int x, int y)
{
    line(x, y, x, y+60);

    line(x, y+15, x-25, y-5);
    line(x, y+15, x+25, y-5);

    circle(x, y-10, 15);
    circle(x-15, y, 12);
    circle(x+15, y, 12);
}

// Hut
void hut(int x, int y)
{
    line(x, y, x+70, y);
    line(x, y, x+35, y-45);
    line(x+35, y-45, x+70, y);

    rectangle(x+10, y, x+60, y+40);

    rectangle(x+27, y+15, x+43, y+40);
}

// Bonfire
void fire(int x, int y)
{
    line(x-20, y+20, x+20, y-5);
    line(x-20, y-5, x+20, y+20);

    line(x, y-5, x-10, y-35);
    line(x, y-5, x+10, y-35);

    line(x-10, y-35, x, y-20);
    line(x+10, y-35, x, y-20);
}

int main()
{
    int gd = DETECT, gm;
    int i;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setbkcolor(BROWN);
    cleardevice();

    setcolor(WHITE);

    // Border
    rectangle(10, 10, 630, 470);

    // Title
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);
    outtextxy(190, 25, "WARLI FESTIVAL");

    // Moon
    circle(520, 90, 25);

    // Trees
    tree(70, 180);
    tree(560, 190);

    // Huts
    hut(110, 320);
    hut(450, 320);

    // Bonfire
    fire(310, 340);

    // Dancing people
    for(i = 0; i < 5; i++)
    {
        person(210 + i*45, 230);
    }

    // Additional villagers
    person(220, 370);
    person(400, 370);

    // Ground
    line(30, 420, 610, 420);

    // Birds
    for(i = 0; i < 3; i++)
    {
        arc(350+i*35, 110, 0, 180, 10);
    }

    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(210, 445, "TRIBAL VILLAGE LIFE");

    getch();
    closegraph();

    return 0;
}
