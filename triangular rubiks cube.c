
#include <graphics.h>
#include <conio.h>
#include <stdio.h>

void drawTriangle(int x1, int y1,
                  int x2, int y2,
                  int x3, int y3,
                  int color)
{
    int points[] = {
        x1, y1,
        x2, y2,
        x3, y3,
        x1, y1
    };

    setfillstyle(SOLID_FILL, color);
    setcolor(WHITE);

    fillpoly(4, points);
    drawpoly(4, points);
}

void drawPyraminx()
{
    // Main triangular faces
    drawTriangle(300, 80, 100, 380, 500, 380, GREEN);

    // Left face
    drawTriangle(300, 80, 100, 380, 300, 380, RED);

    // Right face
    drawTriangle(300, 80, 500, 380, 300, 380, YELLOW);

    // Bottom center face
    drawTriangle(100, 380, 500, 380, 300, 500, BLUE);

    // Triangle divisions
    setcolor(WHITE);

    line(300, 80, 300, 500);
    line(100, 380, 400, 230);
    line(500, 380, 200, 230);
    line(300, 380, 100, 380);
    line(300, 380, 500, 380);
}

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    setbkcolor(BLACK);
    cleardevice();

    setcolor(WHITE);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);

    outtextxy(200, 30, "TRIANGULAR RUBIK'S CUBE");
    
    drawPyraminx();

    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(200, 530, "PYRAMINX PUZZLE");

    outtextxy(200, 560, "Press any key to exit");

    getch();
    closegraph();

    return 0;
}
