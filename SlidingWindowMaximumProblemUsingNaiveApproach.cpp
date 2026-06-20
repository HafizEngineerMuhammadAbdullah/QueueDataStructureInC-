#include <climits>
#include <iostream>
#include <vector>
using namespace std;

// function that solve the Sliding Window Maximum Problem using Brute Force
// Approach(Naive Approach)
// Time Complexity: O(n * k)
// Space Complexity: O(n)
vector<int> maxSlidingWindow(vector<int> &arr, int k) {

  // edge case
  if (k == 0 || k > arr.size())
    return {};

  int n = arr.size(); // store the size of array to a new variable called n
  // create an ans vector that store the largest(maximum) value of all windows
  vector<int> ans;
  int i = 0;
  // loop(walk) through eack element of the array
  while ((i < n) && (i + k <= n)) { // k => window size
    int max = INT_MIN;
    // analyze the k elements at a time to find the current window maxium
    for (size_t j = i; j < i + k; j++) {
      // find the maximum element from the current window
      if (max < arr[j]) {
        max = arr[j];
      }
    }
    ++i;
    ans.push_back(max); // push the maximum(largest) value of the current window
  }
  return ans; // return ans
}
int main() {
  cout << "\n \t \t \t \t Program to solve Sliding Window Maximum Problem "
          "using Brute Force Approach(Naive Approach):..."
       << endl;
  cout << "\n \t \t \t "
          "\t=================================================================="
          "================================"
       << endl;

  vector<int> arr = {1, 3, -1, -3, 5, 3, 6, 7};
  vector<int> ans = maxSlidingWindow(arr, 3);
  // print ans vector
  for (int val : ans) {
    cout << val << " ";
  }
  cout << endl;
  return 0;
}