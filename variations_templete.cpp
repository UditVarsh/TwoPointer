#include <bits/stdc++.h>
#include <unistd.h>
#include <vector>

using namespace std;

// problem::

// given a arr {-1,2,3,3,4,5,-1}; k=4; maximimum in the subarr;
vector<int> arr = {-1, 2, 3, 3, 4, 5, -1};
int k = 4;
// a few technniques we're going to use and

// 1. constant window variation
int sum_constant_window() {
  int sum = 0;
  for (int i = 0; i < k; i++) {
    sum = sum + arr[i];
  }
  int last = k - 1;
  int first = 0;
  int maxsum = sum;
  while (last < arr.size() - 1) {
    sum = sum + (arr[last + 1]) - (arr[first]);
    if (maxsum >= sum)
      maxsum = sum;
    last++;
    first++;
  }
  return sum;
}
// 2. longest subarray/ substring with a condition1
vector<int> biggest_subarray(int maxi) {
  int bestStart;
  int bestLen;

  int sum = 0;
  int maxsum = sum;
  int last = 0;
  int first = 0;
  while (last < arr.size()) {
    sum += arr[last];
    last++;

    while (sum > maxi) {
      sum -= arr[first];
      first++;
    }
    if (last - first > bestLen) {
      bestLen = last - first;
      bestStart = first;
    }
  }
  return{bestStart,bestLen};
}
int main() {
  vector<int> ans = biggest_subarray(5);
  cout << endl;
  for (int i : ans)
    cout << i << " ";
}