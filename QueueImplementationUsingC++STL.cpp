#include <iostream>
#include <queue>
using namespace std;

int main() {
    cout << "\n \t \t \t \t \t \t Implementation of Queue Data Structure Using C++ STL " << endl;
    cout << "\n \t \t \t \t \t \t============================================================" << endl;
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;

}