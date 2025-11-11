#include <iostream>
using namespace std;

class EquilateralTraingle {
private:
     float a;
     float perimeter;
     float area;
public:

     void setA(float length){
          a = length;
          perimeter = a*3;
          area = (1.73 * a * a) / 4;
     }

     // friend void PrintResults(EquilateralTraingle et); 
     friend class Homework;
};


class Homework {
public:
     void PrintResults(EquilateralTraingle et) {
          cout << "perimeter = " << et.perimeter << endl;
          cout << "area = " << et.area << endl;
     }
};

int main()
{
     EquilateralTraingle et;
     et.setA(3);
     Homework h;

     h.PrintResults(et);

     cin.get();
}
