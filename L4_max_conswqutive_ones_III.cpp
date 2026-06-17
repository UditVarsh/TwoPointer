#include <algorithm>
#include <bits/stdc++.h>
#include <queue>
#include <unordered_map>

using namespace std;

int longestOnes(vector<int> &nums, int k) {
    queue<int>occurence = {};//saves the index
    int first =0;
    int last=  0;
    int length = 0;
    int maxlen = length;

    while(last<nums.size()){
        if(nums[last]==0){
            occurence.push(last);
        }
        if(occurence.size()>k){
            first = occurence.front()+1;
            occurence.pop();
        }
        length = last-first;
        maxlen=max(length,maxlen);
        last++;
    }
    return maxlen;
    
}

int main() {
    
}