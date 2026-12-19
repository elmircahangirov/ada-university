#include <stdio.h>
#include <math.h>
#include "Point.h"

#define N 5

void POINTshow(Point p)
{
    printf("[%f %f]\n", p.x, p.y);
}

void POINTset(Point *p, double x, double y)
{
    p->x = x;
    p->y = y;
}

double POINTdist(Point p1, Point p2)
{
    double dx = p1.x - p2.x;
    double dy = p1.y - p2.y;
    return sqrt(dx * dx + dy * dy);
}

void printFarthestPair(void)
{
    Point pts[N];
    double x, y;

    for (int i = 0; i < N; i++) {
        printf("Enter point %d (x y): ", i + 1);
        if (scanf("%lf %lf", &x, &y) != 2) {
            printf("Invalid input.\n");
            return;
        }
        POINTset(&pts[i], x, y);
    }

    int bi = 0, bj = 1;
    double best = POINTdist(pts[0], pts[1]);
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            double d = POINTdist(pts[i], pts[j]);
            if (d > best) {
                best = d;
                bi = i;
                bj = j;
            }
        }
    }

    printf("Farthest pair: ");
    POINTshow(pts[bi]);
    printf("and ");
    POINTshow(pts[bj]);
    printf("Distance: %f\n", best);
}

bool POINTeq(Point p1, Point p2)
{
    return POINTdist(p1, p2) < 0.000001;
}
