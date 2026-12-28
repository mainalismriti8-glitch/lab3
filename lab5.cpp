
#include <stdio.h>
#include <conio.h>
#include <graphics.h>
#include <math.h>

int xc, yc;
int rx, ry;

void plotEllipsePoints(int x, int y)
{
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
}

void main()
{
    int gd = DETECT, gm;
    int x, y;
    float p1, p2;
    float dx, dy;

    clrscr();
    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    printf("Enter the center point (xc, yc): ");
    scanf("%d%d", &xc, &yc);

    printf("Enter the values of rx and ry: ");
    scanf("%d%d", &rx, &ry);

    x = 0;
    y = ry;

    // Region 1
    p1 = (ry * ry) - (rx * rx * ry)
         + (rx * rx) / 4.0;

    dx = 2.0 * ry * ry * x;
    dy = 2.0 * rx * rx * y;

    while (dx < dy)
    {
        plotEllipsePoints(x, y);

        if (p1 < 0)
        {
            x++;
            dx = dx + 2.0 * ry * ry;
            p1 = p1 + dx + ry * ry;
        }
        else
        {
            x++;
            y--;
            dx = dx + 2.0 * ry * ry;
            dy = dy - 2.0 * rx * rx;

            p1 = p1 + dx - dy + ry * ry;
        }
    }

    // Region 2
    p2 = (ry * ry) * (x + 0.5) * (x + 0.5)
         + (rx * rx) * (y - 1) * (y - 1)
         - (rx * rx * ry * ry);

    while (y >= 0)
    {
        plotEllipsePoints(x, y);

        if (p2 > 0)
        {
            y--;
            dy = dy - 2.0 * rx * rx;
            p2 = p2 + rx * rx - dy;
        }
        else
        {
            x++;
            y--;
            dx = dx + 2.0 * ry * ry;
            dy = dy - 2.0 * rx * rx;

            p2 = p2 + dx - dy + rx * rx;
        }
    }

    getch();
    closegraph();
}
