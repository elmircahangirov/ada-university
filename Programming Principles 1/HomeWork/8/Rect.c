#include "Rect.h"

void rectSet(Rect *r, Point lowerLeft, Point upperRight)
{
    r->ll = lowerLeft;
    r->ur = upperRight;
}

double rectArea(Rect r)
{
    return (r.ur.x - r.ll.x) * (r.ur.y - r.ll.y);
}

bool rectContainsPoint(Rect r, Point p)
{
    return p.x >= r.ll.x && p.x <= r.ur.x &&
           p.y >= r.ll.y && p.y <= r.ur.y;
}

void resizeRect(Rect *r, int n)
{
    if (n <= 0)
        return;
    double w = r->ur.x - r->ll.x;
    double h = r->ur.y - r->ll.y;
    r->ur.x = r->ll.x + w * n;
    r->ur.y = r->ll.y + h * n;
}

bool rectContainsRect(Rect r1, Rect r2)
{
    return rectContainsPoint(r2, r1.ll) && rectContainsPoint(r2, r1.ur);
}
