#include<iostream>
using namespace std;
int main()
{
    int arr[]={5,3,1,4,7};
    int n=5;
    for(int i=1;i<n;i++)
    {
        int j=i-1;
            while(arr[j]>arr[i])
            {
                swap(arr[j],arr[i]);
                j--;
            }
    }
    for(int p: arr)
    {
        cout<<p<<" ";
    }
    return 0;
}