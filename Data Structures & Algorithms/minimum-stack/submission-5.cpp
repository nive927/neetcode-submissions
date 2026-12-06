class MinStack {
public:

    stack<int> nums;
    stack<int> mins;

    MinStack() {

        
    }
    
    void push(int val) {

        nums.push(val);
        if(mins.empty() || mins.top() >= val) {
            mins.push(val);
        }
        
    }
    
    void pop() {

        if(!nums.empty()) {
            int top = nums.top();
            nums.pop();
            if(mins.top() == top) {
                mins.pop();
            }
        }
        
    }
    
    int top() {
        return nums.top();
        
    }
    
    int getMin() {

        return mins.top();
    }
};
