#include<iostream>
using namespace std;

float Addition(float iNo1, float iNo2)
{
    float Ans = 0.0f;

    Ans = iNo1 + iNo2;

    return Ans;
}

int main()
{
    float fValue1 = 0.0f, fValue2 = 0.0f, fRet = 0.0f;

    cout<<"Enter first number :\n";
    cin>>fValue1;

    cout<<"Enter second number :\n";
    cin>>fValue2;

    fRet = Addition(fValue1, fValue2);
    cout<<"Addition is :"<<fRet<<"\n";

    return EXIT_SUCCESS;
}