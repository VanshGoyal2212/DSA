#include<iostream>
using namespace std;

// int sum(int a,int b)
// {
//     int c=a+b;
//     return c;
// }


//Function prototype
int sum(int a,int b);



int main() {
    int num1=2 ,num2=5;
    cout<<sum(num1,num2);

}
int sum(int a,int b)
{
    int c=a+b;
    return c;
}