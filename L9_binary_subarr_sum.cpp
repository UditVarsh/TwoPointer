#include <bits/stdc++.h>
#include <memory>
#include <vector>
using namespace std;


int ans(vector<int>nums,int goal){
    
    int left =0;
    int right = 0;
    int sum=0;
    int total =0;
    while (right<nums.size()) {
        sum=sum+nums[right];
        if(sum>goal){
            while (sum!=goal) {
                sum=sum-nums[left];
                left++;2
            }
        }
        if(sum<=goal){
            total = total+(right-left+1);
        }
        right++;
    }
    return total;

}
int numSubarraysWithSum(vector<int>& nums, int goal) {      
    int a = ans(nums, goal+1)-ans(nums, goal);
    return a;   
}


int main(){
    vector<int> arr= {1,0,1,0,1};
    cout<<numSubarraysWithSum(arr, 2)-


}