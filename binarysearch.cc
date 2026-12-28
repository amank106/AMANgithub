#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector <int>v={2,4,6,8,10};
    cout<<"no. of elements = "<<v.size()<<endl;
    cout<<"capacity = actual no. of elements can store = "<<v.capacity()<<endl<<endl;
    int target=8;

    int start=0;
    int end=v.size()-1;

    while(start<=end)
    {
        int mid=start + (end-start)/2;

        if(v[mid]==target){
         cout<<"Target found at index = "<<mid;
         break;
        }
        else if(v[mid]<target)
         start=mid+1;
        else
         end=mid-1;  
    }
    return 0;
}