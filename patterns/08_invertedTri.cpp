#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int k=i;
        for(int j=1;j<=n;j++)
        {
            while(k>0)
            {
                cout<<" ";
                k--;
            }
            while(k<n-i)
            {
                cout<<j;
                k++;
            }
        }
        cout<<endl;
    }
    return 0;
}