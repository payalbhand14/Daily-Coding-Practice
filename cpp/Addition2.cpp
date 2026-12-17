#include<iostream>
using namespace std;

int Addition(int iNo1, int iNo2)
{
    int Ans = 0;

    Ans = iNo1 + iNo2;

    return Ans;

}

int main()
{

    int iValue1 = 0, iValue2 = 0, iRet = 0;

    cout<<"Enter first number :\n";
    cin>>iValue1;

    cout<<"ENter second number :\n";
    cin>>iValue2;

    iRet = Addition(iValue1, iValue2);

    cout<<"Addition is :"<<iRet<<"\n";

    return EXIT_SUCCESS;
}