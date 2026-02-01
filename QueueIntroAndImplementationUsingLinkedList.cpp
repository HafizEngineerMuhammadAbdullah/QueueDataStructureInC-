#include <iostream>
using namespace std;

// creating a class called Node
class Node {
public:
  int data;
  Node *next;

  // creating a parameterized constructor for the Node class
  Node(int data) {
    this->data = data;
    this->next = NULL;
  }
};

// creating a class called it Queue
class Queue {
  Node *head;
  Node *tail;

public:
  // creating a non-parameterized constructor for the Queue class
  Queue() { head = tail = NULL; }

  // push(insert/add) the data(element) at the end(tail) of the Linked List
  void push(int val) {//TC:O(1)
    // creating a newNode firstly
    Node *newNode = new Node(val);
    // if the head is pointing towards the NULL value means there is no node
    // available(exist/present) in the Linked List that is Linked List is empty
    if (isEmpty()) {
      head = tail = newNode;
    } else {
      tail->next = newNode;
      tail = newNode;
    }
  }

  // delete(remove/eliminate/pop) the data(element) from the front(head) of the
  // Linked List
  void pop() {//TC:O(1)
    // if the head is pointing towards the NULL value means there is no node
    // available(exist/present) in the Linked List that is Linked List is empty
    if (isEmpty()) {
      cout << "Linked List is empty.Nothing to pop!" << endl;
    } else {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
  }

  int front(){//TC:O(1)
    // if the head is pointing towards the NULL value means there is no node
    // available(exist/present) in the Linked List that is Linked List is empty
    if (isEmpty()) {
      cout << "Linked List is empty.No front exist!" << endl;
      return -1;
    } else
    {
        return head->data;
    }
  }

  //check whether the  Linked List(Queue) is empty or not!
  bool isEmpty(){//TC:O(1)
    return head == NULL;
  }
};
int main() {
    cout << "\n \t \t \t \t \t \t Implementation of Queue Data Structure Using Linked List " << endl;
    cout << "\n \t \t \t \t \t \t============================================================" << endl;
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);

    while(!q.isEmpty()){
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;

}