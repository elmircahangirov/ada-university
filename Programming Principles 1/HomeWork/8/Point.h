#ifndef POINT_H
#define POINT_H

#include <stdbool.h>

typedef struct {
    double x;
    double y;
} Point;

/* 1. print a point as [x y] */
void POINTshow(Point p);

/* 2. set the point pointed to by p to the coordinates (x, y) */
void POINTset(Point *p, double x, double y);

/* 3. Euclidean distance between two points */
double POINTdist(Point p1, Point p2);

/* 4. read N=5 points from the user and print the farthest pair */
void printFarthestPair(void);

/* 5. true if the distance between the points is less than 0.000001 */
bool POINTeq(Point p1, Point p2);

#endif
