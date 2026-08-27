#include<iostream>
using namespace std;
int main()
{
    int arr[]={64, 25, 12, 22, 11};
    int n=5;
    for(int i=0;i<n;i++)
    {
        int min=i;
        for(int j=i;j<n;j++)
        {
            if(arr[j]<arr[min])
            {
              min=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }
    for(int p: arr)
    {
        cout<<p<<" ";
    }
    return 0;
}