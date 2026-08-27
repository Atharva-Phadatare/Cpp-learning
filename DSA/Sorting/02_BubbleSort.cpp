#include<iostream>
using namespace std;
int main()
{
    int arr[]={5, 1, 4, 2, 8};
    int n=5;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j+1<n;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j+1],arr[j]);
            }
        }
    }
    for(int p: arr)
    {
        cout<<p<<" ";
    }
    return 0;
}