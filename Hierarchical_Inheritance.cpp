/// 4->Hierarchical inheritance :-> 1 parentch but 2 or more children share parentch_member is called Hierarchical inheritance. =>class a{};class b:a{};class c:a{};...
#include <iostream>
using namespace std;
class ashraf
{
public:
    int tv;
};
class naima : public ashraf
// member (ashraf + naima = 3)
{
public:
    int laptop, monitor;
};
class tanvir : public ashraf // her tanvir child class and ashraf prentice class.ashraf all class_member accusable by tanvir
// member (ashraf  + tanvir = 2)
{
public:
    int printer;
};
int main()
{
    ashraf A;
    A.tv = 3245;
    cout << "Ashraf's member" << endl;
    cout << "Tv " << A.tv << endl;

    naima N;
    N.tv = 5;
    N.laptop = 34;
    N.monitor = 42;
    cout << "Naima's member :-" << endl;
    cout << "Laptop " << N.laptop << endl;
    cout << "monitor " << N.monitor << endl;
    cout << "Tv " << N.tv << endl;

    tanvir T;
    T.tv = 35;
    T.printer = 94;
    cout << "Tanvir's member :-" << endl;
    cout << "printer " << T.printer << endl;
    cout << "Tv " << T.tv << endl;
}