#include <bits/stdc++.h>
#include <cstdlib>
#include <ios>
#include <vector>
using namespace std;

int maxScore(vector<int>& cardPoints, int k) {
    int left = cardPoints.size()-k;
    int right = cardPoints.size()-1;
    int maxsum;
    int sum=  0;
    for(int i =left;i<cardPoints.size();i++){
        sum = cardPoints[i]+sum;
    }
    cout<<sum<<endl;

    maxsum=sum;
    while (left<cardPoints.size()) {
        sum = sum+cardPoints[(right+1)%cardPoints.size()]-cardPoints[left];
        maxsum = maxsum>=sum?maxsum:sum;
        left++;
        right++;
    }
    return maxsum;

}

int main(){
    vector<int>arr = {100,40,17,9,73,75};
    int a = maxScore(arr, 3);
    cout<<endl<<a;
}