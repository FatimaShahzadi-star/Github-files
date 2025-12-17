#include<iostream>
using namespace std;
bool aresamenumber(int a ,int b,int c);
main()
{
int a ,b ,c;
cout <<"Enter the first number:";
cin>> a;
cout <<"Enter the second number:";
cin>> b;
cout <<"Enter the third number:";
cin>> c;
cout <<aresamenumber(a ,b,c);


}
bool aresamenumber(int a ,int b,int c)
{
if((a==b)&&(b==c)&&(c==a))
return 1;
else
return 0;



}