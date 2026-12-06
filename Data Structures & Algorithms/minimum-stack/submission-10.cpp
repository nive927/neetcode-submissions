class MinStack {
private:
    long min;
    std::stack<long> stack;

public:
    MinStack() {}

    void push(int val) {
        if (stack.empty()) {
            stack.push(0);
            min = val;
        } else {
            stack.push(val - min);
            if (val < min) min = val;
        }
    }

    void pop() {
        if (stack.empty()) return;

        long pop = stack.top();
        stack.pop();

        if (pop < 0) min = min - pop;
    }

    int top() {
        long top = stack.top();
        return (top > 0) ? (top + min) : (int)min;
    }

    int getMin() {
        return (int)min;
    }
};

// SC: O(n), if diffs is sorted in desc order
// class MinStack {
// public:

//     stack<long long> diffs;
//     stack<long long> mins;

//     MinStack() {

        
//     }
    
//     void push(long long val) {

//         diffs.push(val);
//         if(mins.empty() || mins.top() >= val) {
//             mins.push(val);
//         }
        
//     }
    
//     void pop() {

//         if(!diffs.empty()) {
//             long long top = diffs.top();
//             diffs.pop();
//             if(mins.top() == top) {
//                 mins.pop();
//             }
//         }
        
//     }
    
//     long long top() {
//         return diffs.top();
        
//     }
    
//     long long getMin() {

//         return mins.top();
//     }
// };

