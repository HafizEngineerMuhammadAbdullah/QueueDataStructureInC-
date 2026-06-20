#include <deque>
#include <iostream>
#include <vector>
using namespace std;
// function that solve the Sliding Window Maximum Problem using Deque
// Time Complexity: O(n)
// Space Complexity: O(k)
vector<int> maxSlidingWindow(vector<int> &arr, int k) {

  // edge case
  if (k == 0 || k > arr.size())
    return {};
  int n = arr.size(); // store the size of array to a new variable called n
  // create an ans vector that store the largest(maximum) value of all windows
  vector<int> ans;
  deque<int> dq; // create a Deque that store the indices of useful elements
  // consider 1st sliding window
  for (size_t i = 0; i < k; i++) {
    // remove all the elements in the deque that are smaller than the current
    // element
    while (!dq.empty() && arr[dq.back()] <= arr[i]) {
      dq.pop_back();
    }
    dq.push_back(i); // add current element at the back of the deque
  }

  for (size_t i = k; i < n; i++) {
    // push the larger(maximum) element of the (current)particular window into
    // the ans array
    ans.push_back(arr[dq.front()]);
    // check whether the elements present in the deque belongs to the current
    // window elements,if no pop the element from the front of deque
    while (!dq.empty() && dq.front() <= i - k) {
      dq.pop_front();
    }
    // remove all the elements in the deque that are smaller than the current
    // element
    while (!dq.empty() && arr[dq.back()] <= arr[i]) {
      dq.pop_back();
    }
    dq.push_back(i);
  }
  // push the larger(maximum) element of the (current)particular window into
  // the ans array
  ans.push_back(arr[dq.front()]);
  return ans; // return ans
}
int main() {
  cout << "\n \t \t \t \t \t Program to solve Sliding Window Maximum Problem "
          "using Deque:..."
       << endl;
  cout << "\n \t \t \t "
          "\t "
          "\t=================================================================="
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