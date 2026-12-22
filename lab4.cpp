SOURCE CODE
#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<dos.h>

void draw_circle(int,int,int);
void symmetry(int,int,int,int);

void main()
{
    int xc,yc,R;
    int gd=DETECT,gm;

    initgraph(&gd,&gm,"C:\\TurboC3\\BGI");

    printf("Enter the center of the circle:\n");

    printf("Xc = ");
    scanf("%d",&xc);

    printf("Yc = ");
    scanf("%d",&yc);

    printf("Enter the radius of the circle: ");
    scanf("%d",&R);

    draw_circle(xc,yc,R);

    getch();
    closegraph();
}

void draw_circle(int xc,int yc,int rad)
{
    int x=0;
    int y=rad;
    int p=1-rad;

    while(x<=y)
    {
        symmetry(x,y,xc,yc);

        if(p<0)
        {
            p=p+2*x+3;
        }
        else
        {
            p=p+2*(x-y)+5;
            y--;
        }

        x++;
    }
}

void symmetry(int x,int y,int xc,int yc)
{
    putpixel(xc+x,yc-y,GREEN);
    putpixel(xc+y,yc-x,GREEN);
    putpixel(xc+y,yc+x,GREEN);
    putpixel(xc+x,yc+y,GREEN);
    putpixel(xc-x,yc+y,GREEN);
    putpixel(xc-y,yc+x,GREEN);
    putpixel(xc-y,yc-x,GREEN);
    putpixel(xc-x,yc-y,GREEN);

    delay(50);
}
