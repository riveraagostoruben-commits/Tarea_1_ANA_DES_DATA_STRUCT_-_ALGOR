//
// Created by ruben on 2/10/2026.
//
#include <iostream>
#include <cmath>
#include "Point2d.h"
using namespace std;
template <class T>
Point2d::Point2d() : x(0.0), y(0.0) {
}

Point2d::Point2d(double x1, double y1) : x(x1), y(y1) {
}

Point2d::Point2d(const Point2d& p1) : x(p1.x), y(p1.y) {
}
void Point2d:: setx(double x1) {
      x = x1;
}
void Point2d:: sety(double y1) {
    y = y1;
}
double Point2d:: getx() const {
    return x;
}
double Point2d:: gety() const {
    return y;
}
double Point2d:: operator-(const Point2d&p1) {
    double d = sqrt((x-p1.getx())*( x-p1.getx()) +(y-p1.gety())*(y-p1.gety()));
    return d;
}

Point2d Point2d::operator+(const Point2d& p1) {
    double x1 = x + p1.getx();
    double y1 = y + p1.gety();
    Point2d temp(x1,y1);
    return temp;
}
void Point2d:: operator=(const Point2d& p1) {
    x = p1.getx();
    y = p1.gety();
}
void Point2d:: operator+=(const Point2d& p1) {
    x += p1.getx();
    y += p1.gety();
}
Point2d operator+(const Point2d& p1, const Point2d& p2) {
    Point2d p3(p1);
    p3 += p2;
    return p3;
}
void Point2d:: shiftx(double x1) {
    x += x1;
}
void Point2d:: shifty(double y1) {
    y += y1;
}



