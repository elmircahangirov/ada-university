#include <stdio.h>
#include "Point.h"
#include "Rect.h"

static const char *tf(bool b) { return b ? "true" : "false"; }

int main(void)
{
    /* ---- Task 1 ---- */
    printf("=== Point tests ===\n");
    Point test = {.25, .75};
    POINTshow(test);

    Point a, b, c;
    POINTset(&a, 0.0, 0.0);
    POINTset(&b, 3.0, 4.0);
    POINTset(&c, 3.0000001, 4.0);
    printf("dist(a,b) = %f (expected 5.0)\n", POINTdist(a, b));
    printf("dist(a,a) = %f (expected 0.0)\n", POINTdist(a, a));
    printf("POINTeq(b,c) = %s (expected true)\n", tf(POINTeq(b, c)));
    printf("POINTeq(a,b) = %s (expected false)\n", tf(POINTeq(a, b)));

    printf("\nFarthest pair test:\n");
    printFarthestPair();

    /* ---- Task 2 ---- */
    printf("\n=== Rect tests ===\n");
    Rect r1, r2;
    Point p1, p2, p3, p4;
    POINTset(&p1, 1, 1);
    POINTset(&p2, 3, 2);
    POINTset(&p3, 0, 0);
    POINTset(&p4, 10, 10);
    rectSet(&r1, p1, p2);
    rectSet(&r2, p3, p4);

    printf("area(r1) = %f (expected 2.0)\n", rectArea(r1));
    printf("area(r2) = %f (expected 100.0)\n", rectArea(r2));

    Point in = {2, 1.5}, edge = {3, 2}, out = {5, 5};
    printf("r1 contains (2,1.5): %s (expected true)\n", tf(rectContainsPoint(r1, in)));
    printf("r1 contains (3,2):   %s (expected true)\n", tf(rectContainsPoint(r1, edge)));
    printf("r1 contains (5,5):   %s (expected false)\n", tf(rectContainsPoint(r1, out)));

    printf("r1 inside r2: %s (expected true)\n", tf(rectContainsRect(r1, r2)));
    printf("r2 inside r1: %s (expected false)\n", tf(rectContainsRect(r2, r1)));

    resizeRect(&r1, 3);
    printf("after resizeRect(r1, 3): ll=");
    POINTshow(r1.ll);
    printf("                        ur=");
    POINTshow(r1.ur);
    printf("area(r1) = %f (expected 18.0)\n", rectArea(r1));

    return 0;
}
