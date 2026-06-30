/// Inheritance :-> class shareing procurer created a new class is called inheritance.parentch class all member can accessible by child class

/// 5 type of inheritance in c++
/// 1->Single inheritance :-> only 1 parentch and child ->class a{}; class b:a{};
/// 2->Multilevel inheritance :-> unlimited parentch, parentch_childe  and child ->class a{}; class b:a{};class c:b{};class d:c{}...;

/// 3->Multiple inheritance :-> Two or more indivupall parentch class created a new class is called Multiple inheritance. -> class a{}; class b{}; class c:a,b{};
/// 4->Hierarchical inheritance :-> 1 parentch but 2 or more children share parentch_member is called Hierarchical inheritance. =>class a{};class b:a{};class c:a{};...
/// 5->Hybrid inheritance :=> two type inheritance connected between one class is called hybrid inheritance. => example use 4 & 5 =>class a{}; class b{}; class c:a,b{};class d:c{}; class e:c{};
#include <iostream>
using namespace std;
class naima // member 2
{
public:
    int laptop, monitor;
};
class tanvir : public naima // her tanvir child class and naima prentice class.naima all class_member accusable by tanvir
// member (naima + tanvir = 3)
{
public:
    int printer;
};
int main()
{
    naima N;
    N.laptop = 34;
    N.monitor = 42;
    cout << "Naima's member :-" << endl;
    cout << "Laptop " << N.laptop << endl;
    cout << "monitor " << N.monitor << endl;

    tanvir T;
    T.laptop = 89;
    T.monitor = 48;
    T.printer = 94;
    cout << "Tanvir's member :-" << endl;
    cout << "Laptop " << T.laptop << endl;
    cout << "monitor " << T.monitor << endl;
    cout << "printer " << T.printer << endl;
}