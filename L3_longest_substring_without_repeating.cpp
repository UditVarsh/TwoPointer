#include <algorithm>
#include <bits/stdc++.h>
#include <map>
#include <regex>
#include <unordered_map>

using namespace std;

int lengthOfLongestSubstring(string s) {
  int left = 0;
  unordered_map<char, int> occurence;
  int right = 0;
  int diff = 0;
  int maxdiff = diff;
  while (right < s.length()) {
    occurence[s[right]]++;

    while (occurence[s[right]]>1) {
      occurence[s[left]]--;
      left++;
    }
    diff = right - left+1;
    maxdiff = maxdiff >= diff ? maxdiff : diff;
    right ++;
  }
  return diff;
}
int lengthOfLongestSubstring_more(string s) {
    if(s.empty())return 0;
  int left = 0;
  unordered_map<char, int> occurence;// the int is going to store the inde of occurence
  int right = 0;
  int diff = 0;
  int maxdiff = diff;
  while (right < s.length()) {
    if(occurence[s[right]]){
        left = occurence[s[right]]+1;
    }
    occurence[s[right]]=right;
    diff = right-left+1;
    maxdiff = max(maxdiff,diff);
    right++

  }
    return maxdiff;
}