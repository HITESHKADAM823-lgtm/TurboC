
#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void drawCube()
{
    int i, j;
    int x = 250, y = 180;
    int s = 40;

    int colors[3][3] = {
        {RED, RED, RED},
        {RED, RED, RED},
        {RED, RED, RED}
    };

    // FRONT FACE
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            setfillstyle(SOLID_FILL, colors[i][j]);
            setcolor(WHITE);

            bar(x + j*s, y + i*s,
                x + (j+1)*s, y + (i+1)*s);

            rectangle(x + j*s, y + i*s,
                      x + (j+1)*s, y + (i+1)*s);
        }
    }

    // TOP FACE
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            setfillstyle(SOLID_FILL, LIGHTGREEN);
            setcolor(WHITE);

            int x1 = x + j*s + i*20;
            int y1 = y - 60 + i*20;

            int points[] = {
                x1, y1,
                x1 + s, y1,
                x1 + s + 20, y1 + 20,
                x1 + 20, y1 + 20,
                x1, y1
            };

            fillpoly(5, points);
            drawpoly(5, points);
        }
    }

    // RIGHT FACE
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            setfillstyle(SOLID_FILL, YELLOW);
            setcolor(WHITE);

            int x1 = x + 120 + j*20;
            int y1 = y + i*s - j*20;

            int points[] = {
                x1, y1,
                x1 + 20, y1 - 20,
                x1 + 20, y1 + 20,
                x1, y1 + 40,
                x1, y1
            };

            fillpoly(5, points);
            drawpoly(5, points);
        }
    }
}

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setbkcolor(BLACK);
    cleardevice();

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);

    outtextxy(220, 70, "RUBIK'S CUBE");

    drawCube();

    setcolor(WHITE);
    outtextxy(170, 430, "Press any key to exit");

    getch();
    closegraph();

    return 0;
}
