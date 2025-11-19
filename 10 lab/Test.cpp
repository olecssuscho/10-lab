#include"triangel.h"
#include<iostream>
using namespace::std;

int main(){
        cout << "Side"<<endl;
        TriangleSides t1(5, 6, 7);
        cout << "Perimetr = " << t1.Perimeter() << endl;
        cout << "Area = " << t1.Area() << endl;
        t1.showMedians();
        t1.showMidlineToA();

        cout << "BigLetter" << endl;
        TriangleBigLetter t2(0, 0, 4, 0, 0, 3);
        cout << "Perimetr = " << t2.Perimeter() << endl;
        cout << "Area = " << t2.Area() << endl;

        cout << "90 degree triangel"<<endl;
        RightTriangle t3(3, 4);
        cout << "Perimetr = " << t3.Perimeter() << endl;
        cout << "Area = " << t3.Area() << endl;
        cout << "Radius inside circle = " << t3.inradius() << endl;
        cout << "Radius ouyside circle = " << t3.circumradius() << endl;



}