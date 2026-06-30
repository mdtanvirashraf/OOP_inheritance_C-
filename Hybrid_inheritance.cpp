/// 5->Hybrid inheritance :=> two type inheritance connected between one class is called hybrid inheritance. 
///=> example use 4 & 5 
///=>class a{}; class b{}; class c:a,b{};class d:c{}; class e:c{};

/// Multiple inheritance & Hierarchical inheritance created a new Hybrid inheritance

#include <iostream>
using namespace std;
class ashraf
{
public:
    int tv;
};
class naima : public ashraf
{
public:
    int laptop, monitor;
};
class tanvir : public naima

{
public:
    int printer;
};
class tanvir_Boy : public tanvir
{
public:
    int motorbike;
};
class tanvir_Girl : public tanvir
{
public:
    int cur = 393;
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

    tanvir_Boy B;
    B.tv = 5;
    B.laptop = 9;
    B.monitor = 8;
    B.printer = 94;
    B.motorbike = 56;

    cout << "Tanvir_BOY's member :-" << endl;
    cout << "Laptop " << B.laptop << endl;
    cout << "monitor " << B.monitor << endl;
    cout << "printer " << B.printer << endl;
    cout << "Tv " << B.tv << endl;
    cout << "motorbike " << B.motorbike << endl;

    tanvir_Girl G;
    G.tv = 3645;
    G.laptop = 8559;
    G.monitor = 4368;
    G.printer = 9434;
    G.cur = 45436;

    cout << "Tanvir_BOY's member :-" << endl;
    cout << "Laptop " << G.laptop << endl;
    cout << "monitor " << G.monitor << endl;
    cout << "printer " << G.printer << endl;
    cout << "Tv " << G.tv << endl;
    cout << "motorbike " << G.cur << endl;
}