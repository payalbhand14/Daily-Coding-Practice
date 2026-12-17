#include<iostream>
using namespace std;

int Addition(int iNo1, int iNo2)
{
    int Ans = 0;

    Ans = iNo1 + iNo2;

    return Ans;

}

float Addition(float iNo1, float iNo2)
{
    float Ans = 0.0f;

    Ans = iNo1 + iNo2;

    return Ans;
}

double Addition(double iNo1, double iNo2)
{
    double Ans = 0.0;

    Ans = iNo1 + iNo2;

    return Ans;
}

int main()
{

    cout<<Addition(10,11)<<"\n";
    cout<<Addition(10.5f,11.3f)<<"\n";
    cout<<Addition(10.5,11.3)<<"\n";

    return EXIT_SUCCESS;
}