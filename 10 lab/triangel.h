#include<cmath>
#include<iostream>
using namespace::std;
class triangel
{
public:
    virtual ~triangel() {};
    virtual double Perimeter() const = 0;
    virtual double Area() const = 0;
    static double median(double a, double b, double c) {
        return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
    }

    static double midline(double a) {
        return a / 2.0;
    }
    
};
class TriangleBigLetter : public triangel {
    private:
        double x1, y1, x2, y2, x3, y3;

        double distance(double xA, double yA, double xB, double yB) const {
            return sqrt(pow(xB - xA, 2) + pow(yB - yA, 2));
        }

    public:
        TriangleBigLetter(double X1, double Y1, double X2, double Y2, double X3, double Y3)
        {
            x1 = X1;
            x2 = X2;
            x3 = X3;
            y1 = Y1;
            y2 = Y2;
            y3 = Y3;
        }

        double Perimeter() const override {
            double a = distance(x1, y1, x2, y2);
            double b = distance(x2, y2, x3, y3);
            double c = distance(x3, y3, x1, y1);
            return a + b + c;
        }

        double Area() const override {
            double a = distance(x1, y1, x2, y2);
            double b = distance(x2, y2, x3, y3);
            double c = distance(x3, y3, x1, y1);
            double p = (a + b + c) / 2;
            return sqrt(p * (p - a) * (p - b) * (p - c));
        }
};
class TriangleSides : public triangel {
protected:
    double a, b, c;

public:
    TriangleSides(double A, double B, double C)
    {
        a = A;
        b = B;
        c = C;
    }

    double Perimeter() const override {
        return a + b + c;
    }

    double Area() const override {
        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));

    }
    void showMedians() const {
        cout << "ma = " << median(a, b, c) << endl;
        cout << "mb = " << median(b, c, a) << endl;
        cout << "mc = " << median(c, a, b) << endl;
    }

    void showMidlineToA() const {
        cout << "Midline paralel to side" << midline(a) << endl;
    }
   
};
class RightTriangle : public TriangleSides {
public:
    RightTriangle(double A, double B)
        : TriangleSides(A, B, sqrt(A* A + B * B)) {
    }  

    double inradius() const {
        return (a + b - c) / 2.0;
    }


    double circumradius() const {
        return c / 2.0;
    }
};






