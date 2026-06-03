/// 3->Multiple inheritance :-> Two or more indivupall parentch class created a new class is called Multiple inheritance. -> class a{}; class b{}; class c:a,b{};

#include <iostream>
using namespace std;
class ashraf
{
public:
    int tv;
};
class naima
{
public:
    int laptop, monitor;
};
class tanvir : public ashraf, public naima // her get the class member ashraf & tanvir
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

    N.laptop = 34;
    N.monitor = 42;
    cout << "Naima's member :-" << endl;
    cout << "Laptop " << N.laptop << endl;
    cout << "monitor " << N.monitor << endl;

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