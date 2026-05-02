#include<iostream>
using namespace std;
int main() 
{
    int n,pro=1;
    cout<<"enter the number ";
    cin>>n;
while(n>0)
 {
  pro=pro*n;
  n--;
 }
 cout<<"The factorial of the number is "<<pro;
}