#include<iostream>
using namespace std;
void swap(int a , int b)
{
    int temp=a;
    a=b;
    b=temp;

    cout<<a<<" "<<b<<endl;
}
int main() 
{
    int a=3, b=6;
    cout<<"Before swapping"<<a<<" "<<b<<endl;
    swap(a,b);
    cout<<"After swapping"<<a<<" "<<b<<endl;

return 0;
}