#include <iostream>
using namespace std;

// creating a structure for Circular Queue
struct CircularQueue {
  int *arr;
  int currSize;
  int capacity;
  int frontIndex;
  int rear;

  // creating a parameterized constructor for initializing the variables
  CircularQueue(int capacity) {
    this->capacity = capacity;
    arr = new int[capacity];
    frontIndex = 0;
    rear = -1;
    currSize = 0;
  }
  // destructor to free the allocated memory
  ~CircularQueue() {
    delete[] arr; // Clean up the heap memory
}

  // method to add(insert/push) an element into the circular queue
  void push(int data) { // TC:O(1)
    if (currSize == capacity) {
      cout << "Queue is full" << endl;
    } else {
      rear = (rear + 1) % capacity;
      arr[rear] = data;
      currSize++;
      cout << data << " is pushed into the circular queue" << endl;
    }
  }

  // method to pop(delete/remove/eliminate) an element from the circular queue
  void pop() { // TC:O(1)
    if (empty()) {
      cout << "Queue is empty" << endl;
    } else {
      frontIndex = (frontIndex + 1) % capacity;
      currSize--;
    }
  }

  // method to get the front element of the circular queue
  int frontElement() { // TC:O(1)
    if (empty()) {
      return -1;
    }
    return arr[frontIndex];
  }

  // method to check whether the circular queue is empty or not
  bool empty() { // TC:O(1)
    return currSize == 0;
  }

  void printArr() {
    if (empty()) {
      cout << "Queue is empty.Nothing to print!" << endl;
    } else {
        cout << "Elements in the circular queue are: ";
      for (int i = 0; i < currSize; ++i) {
        cout << arr[i] << " ";
      }
      cout << endl;
    }
  }
};
int main() {
  cout << "\n \t \t \t \t \t \t Implementation of Circular Queue Data "
          "Structure in C++ "
       << endl;
  cout << "\n \t \t \t \t \t "
          "\t============================================================"
       << endl;
  CircularQueue cq(5);
  cq.push(10);
  cq.push(20);

  cq.push(30);
  cout << "Front element is: " << cq.frontElement() << endl;
  cq.pop();
  cout << "Front element is: " << cq.frontElement() << endl;
  cq.push(40);
  cq.push(50);
  cq.push(60);
  cq.push(70); // Queue is full
  cq.printArr();
  while (!cq.empty()) {
    cout << "Front element is: " << cq.frontElement() << endl;
    cq.pop();
  }
  cout << "Queue is empty now" << endl;
  return 0;
}