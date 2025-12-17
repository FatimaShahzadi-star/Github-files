#include<iostream>
int parity(int a);
using namespace std;
int main()
{
int a;
cout <<"Enter a number:";
cin>> a;
cout <<parity(a);
}
int parity(int a)
{
    int num=a/100;
    int num1=(a%100)/10;
    int num2=a%10;
    int result=num+num1+num2;
    if(((a%2==0)&&(result%2==0))||(a%2==result%2))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}