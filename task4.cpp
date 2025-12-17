#include<iostream>
int fatima(int a ,int b, int c);
using namespace std;
int main()
{
    int a,b,c;
    cout <<"Enter the first number:";
    cin>> a;
    cout <<"Enter the second number:";
    cin>> b;
    cout <<"Enter the third number:";
    cin>> c;
    fatima( a , b, c);

}

    int fatima(int a ,int b, int c)
    {
            if(a>b&&a>c)
            {
         cout <<"The greatest number among "<<a<<","<<b<<" and "<<c<<" is:"<<a;
            }
        if(c>b&&c>a)
         cout <<"The greatest number among "<<a<<","<<b<<" and "<<c<<" is:"<<c;
            if(b>a&&b>c)
                    cout <<"The greatest number among "<<a<<","<<b<<" and "<<c<<" is:"<<b;

    }

