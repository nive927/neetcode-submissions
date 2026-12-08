struct ListNode {
    int val;
    ListNode *next;
    ListNode(int value=0): val(value), next(nullptr) {};
};


class MyCircularQueue {
public:
    ListNode *front;
    ListNode *rear;
    int space;

    MyCircularQueue(int k) {

        space = k;
        front = nullptr;
        rear = front; // nullptr
        
    }
    
    bool enQueue(int value) {

        ListNode *newNode = new ListNode(value);

        if(isFull()) {
            return false;
        }

        if(!front) {
            front = newNode;
            rear = front;
            space--;
            return true;
        }

        rear->next = newNode;
        rear = newNode;
        
        space--;

        return true;

    }
    
    bool deQueue() {

        if(isEmpty()) {
            return false;
        }

        if(!front) {
            return false;
        }

        front = front->next;
        space++;
        
        return true;
        
    }
    
    int Front() {
        return (isEmpty()) ? -1 : front->val;
    }
    
    int Rear() {
        return (isEmpty()) ? -1 : rear->val;
    }
    
    bool isEmpty() {
        return (front == nullptr);
    }
    
    bool isFull() {
        return (space == 0);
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