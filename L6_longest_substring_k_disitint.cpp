#include <algorithm>
#include <bits/stdc++.h>
#include <string>
#include <type_traits>
#include <unordered_map>
using namespace std;

int longestKSubstr(string &s, int k) {
  // code here  
  unordered_map<int, int> freq;
  int left = 0;
  int right = 0;
  int len = 0;
  int maxlen = len;
  while (right <s.length()){
    auto it = freq.find(s[right]);
    if(it==freq.end()&&freq.size()==k){
        while (freq.size()!=k-1) {
            freq[s[left]]--;
            if(freq[s[left]]==0){
                freq.erase(s[left]);
            }
            left++;
        }
    }
    freq[s[right]]++;
    len = right-left+1;
    maxlen = max(len,maxlen);
    right++;
  }
  if(freq.size()!=k){
    return -1;
  }
  return maxl:en;
}

int main() {
    string s = "tvtgv";
    cout<<longestKSubstr(s,4);
}
