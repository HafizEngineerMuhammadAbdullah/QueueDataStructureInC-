#include <iostream>
#include <deque>
using namespace std;

int main() {
    cout << "\n \t \t \t \t \t \t Implementation of Deque Data Structure Using C++ STL " << endl;
    cout << "\n \t \t \t \t \t \t============================================================" << endl;
    deque<int> dq;
    dq.push_front(1);
    dq.push_front(2);
    dq.push_back(3);

    while(!dq.empty()){
        cout << dq.front() << " ";
        dq.pop_front();
    }

    cout << endl;

}