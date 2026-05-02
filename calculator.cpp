#include<iostream>
using namespace std;
int main() 
{
    int a,b,n;
cout<<"choose the operation you want to perform";
cout<<"1.Addition"<<endl;
cout<<"2.Subtraction"<<endl;
cout<<"3.Multiplication"<<endl;
cout<<"4.Division"<<endl;

cin>>n;
cout<<"Enter the first number";
cin>>a;

cout<<"Enter the Second number";
cin>>b;

switch(n)
{
case 1:
    cout<<"The sum of the number is "<<a+b;
    break;
case 2:
    cout<<"The difference of the number is "<<a-b;
    break;
case 3:
    cout<<"The product of the number is "<<a*b;
    break;
case 4:
    cout<<"The division of the number is "<<a/b;
    break;
default:
    cout<<"The Enter number is wrong";
    break;
}
return 0;
}