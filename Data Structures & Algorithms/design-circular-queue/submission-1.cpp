struct ListNode {
    int val;
    ListNode *next;
    ListNode(int v): val(v), next(nullptr) {} ; 
};

class MyCircularQueue {
public:

    // class members
    int space;

    ListNode *left;
    ListNode *right;

    MyCircularQueue(int k) {

        // init everything
        space = k;
        left = nullptr;
        right = left;
        
    }
    
    bool enQueue(int value) {

        if(isFull()) {
            return false;
        } else if (isEmpty()) {
            left = new ListNode(value);
            right = left;
            space--;
            return true;
        } else {
            ListNode *newNode = new ListNode(value);
            right->next = newNode;
            right = newNode;
            space--;
            return true;
        }
  
    }
    
    bool deQueue() {

        if(isEmpty()) {
            return false;
        } else if(left->next == nullptr) {
            left = nullptr;
            right = left;
            space++;
            return true;
        } else {
            ListNode *curr = left;
            left = left->next;
            delete curr;
            space++;
            return true;
        }
        
    }
    
    int Front() {

        if(!isEmpty()) {
            return left->val;
        }

        return -1;
        
    }
    
    int Rear() {

        if(!isEmpty()) {
            return right->val;
        }

        return -1;

        
    }
    
    bool isEmpty() {

        if(left == nullptr) {
            return true;
        }

        return false;
        
    }
    
    bool isFull() {
        if (space == 0) {
            return true;
        }

        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */