#include <iostream>
#include <queue>
#include <string>
#include <unordered_map>
using namespace std;

// Program to find the first unique or non-repeating character in a string using
// Queue and Map Data Structure in C++
// Time Complexity : O(N)
// Space Complexity : O(N)
int firstUniqueCharacter(string s) {
  // create an unordered map to store the frequency of each character
  unordered_map<char, int> charFrequency;
  // create a queue to store the characters in the order they appear
  queue<int> charQueue;
  // traverse the string
  for (size_t i = 0; i < s.size(); i++) {
    // if the character is not exist in the map,,insert it's index in the queue
    if (charFrequency.find(s[i]) == charFrequency.end()) {
      charQueue.push(i);
    }
    // increment the frequency of that character in the map
    charFrequency[s[i]]++;
    // if the frequency of the character at the front of queue is greater than
    // 1,then pop it's index from the queue
    while (!charQueue.empty() && charFrequency[s[charQueue.front()]] > 1) {
      charQueue.pop();
    }
  }
  return charQueue.empty() ? -1 : charQueue.front();
}
int main() {
  cout << "\n \t \t \t \t \t \t First Unique or Non-Repeating Character in a "
          "String "
       << endl;
  cout << "\n \t \t \t \t "
          "\t \t======================================================="
       << endl;
  string str = "levelup";
  int index = firstUniqueCharacter(str);
  if (index != -1) {
    cout << "The first unique character is '" << str[index] << "' at index "
         << index << endl;
  } else {
    cout << "There is no unique character in the string." << endl;
  }

  return 0;
}