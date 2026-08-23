#include<iostream>
#include<string>
#include<map>
using namespace std;
int main()
{
    string name;
    map<char,int> freq;
    cout<<"Enter name: ";
    cin>>name;
    for(char c:name)
    {
        freq[c]++;
    }
    for(auto p:freq)
    {
        cout<<p.first<<" -> "<<p.second<<endl;
    }
    return 0;
}