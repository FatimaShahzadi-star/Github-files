#include<iostream>
using namespace std;
float lowestprice(int km,string period);

int main()
{
int km;
string period;
cout <<"Enter the number of kilometers:";
cin>> km;
cout <<"Enter the period of (day/night):";
cin>> period;
cout <<"Lowest price for "<<km<<" km "<<":"<<lowestprice(km,period)<<" EUR";
    return 0;
}
float lowestprice(int km,string period)
{
    float taxiprice=999999,busprice=999999,trainprice=999999;
{
if(km<20&&period=="day")
taxiprice =(km*0.79)+0.70;
else if(km<20&&period=="night")
taxiprice=(km*0.90)+0.70;
else if((km>=20&&km<100)&&period=="day")
busprice =(km*0.09);
else if(km>=20&&period=="night")
busprice=(km*0.09);
else if(km>=100&&period=="day")
trainprice =(km*0.06);
else 
trainprice=(km*0.06);
}
float lowest = taxiprice;
    if (busprice < lowest)
        lowest = busprice;
    if (trainprice < lowest)
        lowest = trainprice;
    return lowest;
}
