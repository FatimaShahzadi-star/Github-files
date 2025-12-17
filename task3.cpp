#include<iostream>
#include<string>
void material(char t,float a);
using namespace std;
main()
{
char t;
float a;
cout<<"Enter the shape(s for square,c for circle,t for triangle,h for hexagon):";
cin>> t;
cout<<"Enter the value:";
cin>> a;
material(t,a);
}

void material(char t,float a)
{
    if(t=='s')
    cout <<"The perimeter is :"<<4*a;
    if(t=='c')
    cout <<"The perimeter is :"<<6.28*a;
    if(t=='t')
    cout <<"The perimeter is :"<<3*a;
    if(t=='h')
    cout <<"The perimeter is :"<<6*a;
      

}