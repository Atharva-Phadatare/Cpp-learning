#include<iostream>
#include<string>
using namespace std;
int main()
{
    string word1,word2;
    cout<<"Enter 2 words: ";
    cin>>word1>>word2;
    bool isFound=true;
    if(word1.size()==word2.size())
    {
      int freq[26]={0};
       for(char c: word1)
       {
        freq[c-'a']++;
       }
       for(char c: word2)
       {
        freq[c-'a']--;
       }
       for(auto p:freq)
       {
         if(p!=0)
         {
            isFound=false;
            break;
         }
       }
    }
    else{
        isFound=false;
    }
    if(isFound)
    {
        cout<<"Anagram Found."<<endl;
    }
    else{
        cout<<"Anagram Not Found."<<endl;
    }
    return 0;
}