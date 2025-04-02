#include<stdio.h>
#include<stdlib.h>

typedef struct
{
    int x;
    int y;
}Point;

int main()
{
    Point *p = (Point *)malloc(sizeof(Point));
    if (p == NULL)
    {
        printf("Memory Allocation Failed.");
        return 1;
    }
    p->x = 15;
    p->y = 20;
    printf("Display coordinates:\nx = %d\t\t::\ty : %d", p->x, p->y);
    free(p);

    return 0;
}
