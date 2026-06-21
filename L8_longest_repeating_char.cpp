#include <algorithm>
#include <bits/stdc++.h>
#include <ratio>
#include <unordered_map>
#include <vector>

using namespace std;

int characterReplacement(string s, int k) {
    int left = 0;
    vector<int>freq(26,0);
    int right = 0;
    int length = 0;
    int maxlen = length;
    while (right<s.length()) {
        freq[(s[right]-'A')]++;
        while(((right-left+1)-*max_element(freq.begin(),freq.end()))>k){
            freq[s[left]-'A']--;
            left++;
        }
        length = right-left+1;
        maxlen = max(length,maxlen);
        right++;
    }
    return maxlen;
}
int main(){
    string s="AABABBA";
    int a = characterReplacement(s, 1);
    cout<<a;

}