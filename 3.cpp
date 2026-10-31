#include<iostream>
#include<unordered_map>
#include<algorithm>
using namespace std;   
 //3. Longest substring wout repeating chars
    unordered_map<char,int>freq;
int longestSubstring(string s){
    int low=0, maxLen=0;
    for(int high=0;high<s.length();high++){
        freq[s[high]]++;
        while(freq[s[high]]>1){
            freq[s[low]]--;
            if(freq[s[low]]==0){
                freq.erase(s[low]);
            }
            low++;
        }
            maxLen=max(maxLen,high-low+1);
    }
        return maxLen;
}
int main()
{
    char ch[]= "ABCCABCDE";

    int result=  longestSubstring(ch);
    cout << result<< endl;

    return 0;
}