#include<iostream>
using namespace std;
string calculatecost(float budget,string category,int people);
    float result,budget1;
    float qr;
main()
{
float budget;
string category;
int people;
cout <<"Enter the budget:";
cin>> budget;
cout <<"Enter the category(VIP/Normal):";
cin>> category;
cout <<"Enter the number of people in the group:";
cin>> people;
calculatecost(budget,category,people);

if(category=="VIP")
  qr= result- people*499.99;
else
qr=result-people*249.99;
if(qr<=0)
cout <<"Not enough money!You need " <<qr*(-1)<<"QR";
else
{
cout <<"Yes! You have "<<qr<<"QR left";
}
}
string calculatecost(float budget,string category,int people)
{
    {
if(people>=1&&people<=4)
budget1=budget*(0.75);
else if(people>=5&&people<=9)
budget1=budget*(0.6);
else if(people>=10&&people<=24)
budget1=budget*(0.5);
else if(budget>=25&&people<=49)
budget1=budget*(0.4);
else
budget1=budget*(0.25);
}
result=budget-budget1;
}
