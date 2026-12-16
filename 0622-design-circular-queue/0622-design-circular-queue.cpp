class MyCircularQueue {
public:

    vector<int> cirqueue;
    int front = 0;
    int rear = 0;
    int count = 0;
    int k;

    MyCircularQueue(int k) {
        
        this -> k = k;
        cirqueue.resize(k);
    }
    
    bool enQueue(int value) {
        
        if(count == k) {
            return false;
        }

        cirqueue[rear] = value;

        rear = (rear + 1) % k;

        count++;

        return true;
    }
    
    bool deQueue() {

        if(count == 0) {
            return false;
        }

        front = (front + 1) % k;

        count--;

        return true;
        
    }
    
    int Front() {

        if(count == 0) return -1;

        return cirqueue[front];
    }
    
    int Rear() {

        if(count == 0) return -1;

        return cirqueue[(rear - 1 + k) % k];
    }
    
    bool isEmpty() {

        return count == 0;
    }
    
    bool isFull() {
        
        return count == k;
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