#include<bits/stdc++.h>
using namespace std;

class MinStack {
private:
    stack<int> main_stack;
    stack<int> min_stack;
public:
    void push(int element) {
        main_stack.push(element);
        if(min_stack.empty()) {
            min_stack.push(element);
        } else {
            min_stack.push(min(element, min_stack.top()));
        }
    }
    void pop() {
        main_stack.pop();
        min_stack.pop();
    }
    int top() {
        return main_stack.top();
    }
    int getMin() {
        return min_stack.top();
    }
};

int main() {
    MinStack s;
    s.push(5);
    s.push(3);
    s.push(4);
    assert(s.top() == 4);
    assert(s.getMin() == 3);
    s.pop();
    s.pop();
    assert(s.getMin() == 5);
    s.pop();
    s.push(7);
    assert(s.getMin() == 7);
    cout << "All tests passed\n";
}
