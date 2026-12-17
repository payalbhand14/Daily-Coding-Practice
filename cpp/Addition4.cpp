#include<iostream>
using namespace std;

double Addition(double iNo1, double iNo2)
{
    double Ans = 0.0;

    Ans = iNo1 + iNo2;

    return Ans;
}

int main()
{
    double fValue1 = 0.0, fValue2 = 0.0, fRet = 0.0;

    cout<<"Enter first number :\n";
    cin>>fValue1;

    cout<<"Enter second number :\n";
    cin>>fValue2;

    fRet = Addition(fValue1, fValue2);
    cout<<"Addition is :"<<fRet<<"\n";

    return EXIT_SUCCESS;
}