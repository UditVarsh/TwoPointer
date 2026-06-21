#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int numberOfSubstrings(string s) {
    unordered_map<int , int>freq;
    int right=0;
    int left =0;
    int total = 0;
    while (right<s.length()) {
        if(freq.size()==3){
            total = total+s.size()-right+1;
            freq[s[left]]--;
            if(freq[s[left]]==0){
                freq.erase(s[left]);
            }
            left++;
        }
        freq[s[right]]++;
        right++;
    }
    return total;
}
int main() {
    string s = "abcabc";
    cout<<numberOfSubstrings(s);
}