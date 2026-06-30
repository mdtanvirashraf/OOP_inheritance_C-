/// 2->Multilevel inheritance :->1 BASE class unlimited BASE_DRIVE class and 1 DRIVE class ->class a{}; class b:a{};class c:b{};class d:c{}...;

#include <iostream>
using namespace std;
class ashraf
{
public:
    int tv;
};
class naima : public ashraf // // her naima child class and ashraf prentice class.ashraf all class_member accusable by naima
// member (ashraf + naima = 3)
{
public:
    int laptop, monitor;
};
class tanvir : public naima // her tanvir child class and naima prentice class.naima all class_member accusable by tanvir
// member ((ashraf + naima) + tanvir = 4)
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
    T.laptop = 89;
    T.monitor = 48;
    T.printer = 94;
    cout << "Tanvir's member :-" << endl;
    cout << "Laptop " << T.laptop << endl;
    cout << "monitor " << T.monitor << endl;
    cout << "printer " << T.printer << endl;
    cout << "Tv " << T.tv << endl;
}