#include<iostream>
using namespace std;

template <class T>

T Addition(T iNo1, T iNo2)
{
    T Ans = 0;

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