#include<iostream>
using namespace std;
float payableamount(string day,string month,float amount);
float total;
main()
{
string day;
string month;
float amount;
cout <<"Enter purchase day:";
cin>> day;
cout <<"Enter purchase month:";
cin>> month;
cout <<"Enter purchase amount:";
cin>> amount;
payableamount(day,month,amount);
float result=total;
cout <<"Payable amount after discount:"<<result;

}
float payableamount(string day,string month,float amount)

{
    if(day=="Sunday"&&(month=="October"||month=="March"||month=="August"))
    total=amount-amount*0.1;
else if(day=="Monday"&&(month=="November"||month=="December"))
total=amount-amount*0.05;
else
total=amount;
return total;


}