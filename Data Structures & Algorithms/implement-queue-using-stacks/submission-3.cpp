class MyQueue {
public:

    stack<int> s1, s2;
    // s1 - pushes only
    // s2 - pop/peek only

    MyQueue() {
        
    }
    
    void push(int x) {

        s1.push(x);
        
    }
    
    int pop() {

        int top = peek();
        s2.pop();
        return top;
        
    }
    
    int peek() {

        if(s2.empty()) {
            while(!s1.empty()) {
                int top = s1.top();
                s2.push(top);
                s1.pop();
            }
        }

        int top = s2.top();
        return top;
        
    }
    
    bool empty() {

        return s1.empty() && s2.empty();
        
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */