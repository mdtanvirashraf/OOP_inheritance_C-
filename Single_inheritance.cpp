/// 1->Single inheritance :-> only 1 BASE class and DRIVE class ->class a{}; class b:type a{};

#include <iostream>
using namespace std;
class ashraf // member 2
{
public:
    int laptop, monitor;
};
class tanvir : public ashraf // her tanvir child class and ashraf prentice class.ashraf all class_member accusable by tanvir
// member (ashraf + tanvir = 3)
{
public:
    int printer;
};
int main()
{
    ashraf N;
    N.laptop = 34;
    N.monitor = 42;
    cout << "Ashraf's member :-" << endl;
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