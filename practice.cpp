#include<iostream>
using namespace std;
int main() 
{
    int Amin,Bmin,Cmin,Tmin,A,B,C,D,E,F;
    cin>>Amin;
    cin>>Bmin;
    cin>>Cmin;
    cin>>Tmin;
    cin>>A;
    cin>>B;
    cin>>C;
    D=A/2;
    E=B/2;
    F=A+B+C;
    if(A>Amin && B>Bmin && C>Cmin && B>D && C>E)
    {
        cout<<"Yes ";
    }
    else
    {
        cout<<"No ";
    }
    if(F>Tmin)
    {
        cout<<"Yes ";
    }
    else
    {
        cout<<"No ";
    }
    cout<<max(A,max(B,C));
}
