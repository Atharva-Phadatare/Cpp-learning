#include<iostream>
#include<string>
using namespace std;
int main()
{
    string word;
    cout<<"Enter word";
    cin>>word;
    bool isFound=true;
    int left=0;
    int right=word.size()-1;
    while(left<right)
    {
        if(word[left]!=word[right])
        {
            isFound=false;
            break;
        }
        left++;
        right--;
    }
    if(isFound)
    {
        cout<<"palendrome Found"<<endl;
    }
    else{
        cout<<"palendrome Not Found"<<endl;
    }
    return 0;
}