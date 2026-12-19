#ifndef RECT_H
#define RECT_H

#include <stdbool.h>
#include "Point.h"

/* Axis-parallel rectangle: lower left and upper right corners */
typedef struct {
    Point ll;
    Point ur;
} Rect;

/* 1. set the rectangle from lower left and upper right points */
void rectSet(Rect *r, Point lowerLeft, Point upperRight);

/* 2. area of the rectangle */
double rectArea(Rect r);

/* 3. true if the point lies within the rectangle (borders included) */
bool rectContainsPoint(Rect r, Point p);

/* 4. enlarge the rectangle n times (n > 0): width and height are
      multiplied by n, lower left corner stays fixed */
void resizeRect(Rect *r, int n);

/* 5. true if r1 is completely inside r2 */
bool rectContainsRect(Rect r1, Rect r2);

#endif
