// #include<iostream>
// using namespace std;
// int main() 
// {
//     char S1[6]={'H','E','L','L','O','\0'};
//     for (int i = 0; S1[i]!='\0'; i++)
//     {
//         cout<<" "<<S1[i];
//     }
    
// }


// #include<iostream>
// using namespace std;
// int main() 
// {
//     string S1="Hello";
//     cout<<S1;
// }

#include<iostream>
#include<cstring>
using namespace std;
int main() 
{
    char S1[100]={'C','S','E',' ','T','W','O',' ','S','E','V','E','N'};
    char S2[100];
    strcpy(S2,S1);
    cout<<S2<<endl;
    cout<<strlen(S1)<<endl;
    cout<<strlen(S2)<<endl;
    cout<<strcat(S1,S2)<<endl;
    cout<<strcmp(S1,S2)<<endl;
}