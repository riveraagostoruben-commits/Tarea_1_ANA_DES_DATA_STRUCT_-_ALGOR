//
// Created by ruben on 2/10/2026.
//

#ifndef TAREA_1_CLASS_POINT2D_POINT2D_H
#define TAREA_1_CLASS_POINT2D_POINkk T2D_H

template<class T>
class Point2d{
public:
    Point2d();
    Point2d( T x1, T y1);
    Point2d(const Point2d<T> &p1);
    void setx(T x1);
    void sety(T y1);
    T getx() const;
    T gety() const;
    T operator-(const Point2d<T> &p1);
    Point2d operator+(const Point2d<T> &p1);
    void operator=(const Point2d<T> &p1);
    void shiftx( T x1);
    void shifty( T y1);
    void operator+=(const Point2d<T> &p1);
private:
     T x;
     T y;

};

class Point2d{
public:
    Point2d();
    Point2d(double x1, double y1);
    Point2d(const Point2d &p1);
    void setx(double x1);
    void sety(double y1);
    double getx() const;
    double gety() const;
    double operator-(const Point2d &p1);
    Point2d operator+(const Point2d &p1);
    void operator=(const Point2d &p1);
    void shiftx(double x1);
    void shifty(double y1);
    void operator+=(const Point2d &p1);
private:
    double x;
    double y;

};
Point2d operator+(const Point2d &p1, const Point2d &p2);

#endif //TAREA_1_CLASS_POINT2D_POINT2D_H