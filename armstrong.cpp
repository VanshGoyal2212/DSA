#include<iostream>
#include<cmath>
using namespace std;
int main()
{
int rem,sum=0,count=0,n,num;
cout<<"Enter the NUmber";
cin>>num;
n=num;
while (n!=0)
{
n=n/10;
count++;
}
n=num;
while (n!=0)
{
    rem=n%10;
    sum=sum+pow(rem,count);
    n=n/10;
}
if (sum==num)
{
    cout<<num<<" Is a Armstrong";
}
else
{
    cout<<num<<" Is not a Armstrong";
}
} 