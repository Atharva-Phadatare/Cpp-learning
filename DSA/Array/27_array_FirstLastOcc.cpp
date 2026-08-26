#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> arr = {1, 2, 2, 2, 2, 4, 5};
    int target = 3;
    bool isFound=false;
    int left=0;
    int right=arr.size()-1;
    int lowerbound=0;
    int upperbound=right;
    while(left<=right)
    {
        int mid=left+(right-left)/2;
        if(arr[mid]>=target)
        {
            lowerbound=mid;
            right=mid-1;
        }
        else 
        {
            left=mid+1;
        }
    }
    left=0;
    right=arr.size()-1;
    while(left<=right)
    {
        int mid=left+(right-left)/2;
        if(arr[mid]>target)
        {
            upperbound=mid;
            right=mid-1;
        }
        else 
        {
            left=mid+1;
        }
    }
    cout<<lowerbound<<endl;
    cout<<upperbound<<endl;
    return 0;
}