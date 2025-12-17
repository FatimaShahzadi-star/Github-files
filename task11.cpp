#include<iostream>
using namespace std;
string checkspeed(int speed);
main()
{
int speed;
cout <<"Enter the speed:";
cin>> speed;
cout <<checkspeed(speed);
}
string checkspeed(int speed)
{
if(speed<=10)
return "Slow";
else if(speed<=50)
return"Average";
else if(speed<=150)
return "Fast";
else if(speed<=1000)
return "Ultra-fast";
else
return "Extremely fast";
}