#include<iostream>
void title(int age,char gender);
using namespace std;
int main()
{
int age;
char gender;
cout <<"Enter your age:";
cin>> age;
cout <<"Enter your gender(m/f):";
cin>> gender;
title(age,gender);

}
void title(int age,char gender)
{
        if((age>=16)&&(gender=='m'))
        {
        cout <<"Your personal title is :Mr.";
        }
        if((age<16)&&(gender=='m'))
        {
        cout <<"Your personal title is :Master";
        }
        if((age>=16)&&(gender=='f'))
        {
        cout <<"Your personal title is :Ms.";
        }
        if((age<16)&&(gender=='f'))
        {
        cout <<"Your personal title is :Miss";
        }

}