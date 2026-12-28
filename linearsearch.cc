#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector <int>v={24,34,12,67,89};
    int target=67;
    int a=0;

    for(int i=0;i<v.size();i++)
    {
        if(v[i]==target)
        {
         a=1;
         break;
        }
    }
    if(a==1)
     cout<<"Target found ";
    else
     cout<<"Target not found";
     
     return 0;
}