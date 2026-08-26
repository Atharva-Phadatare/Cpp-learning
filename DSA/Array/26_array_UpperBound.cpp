#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> arr = {1, 2, 2, 2, 4, 5, 7};
    int target = 2;
    int left=0;
    int right=arr.size()-1;
    int index=arr.size();
    while(left<=right)
    {
        int mid=left+(right-left)/2;
        if(arr[mid]>target)
        {
            index=mid;
            right=mid-1;
        }
        else if(arr[mid]<=target)
        {
            left=mid+1;
        }
    }
    cout<<index;
    return 0;
}