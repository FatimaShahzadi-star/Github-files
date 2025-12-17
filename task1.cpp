#include<iostream>
int greaternum(int a, int b);
using namespace std;
main()
{
int a ,b;
cout<<"Enter The first number:";
cin>> a;
cout <<"Enter the second number:";
cin>> b;
cout <<greaternum(a, b);
}
int greaternum(int a, int b)  //greater cannot be used as function name becuse its already used in CTRL++C
{
if(a>b)
return 1;
else
return 0;
}
