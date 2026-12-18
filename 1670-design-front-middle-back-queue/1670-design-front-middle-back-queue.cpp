class FrontMiddleBackQueue {
public:

    deque<int> fronthalf;
    deque<int> rearhalf;
    int size;

    FrontMiddleBackQueue() {

        size = 0;
    }

    void balance() {

        if(fronthalf.size() > rearhalf.size() + 1) {

            int temp = fronthalf.back();
            fronthalf.pop_back();

            rearhalf.push_front(temp);
        } 
        
        else if(fronthalf.size() < rearhalf.size()) {

            int temp = rearhalf.front();
            rearhalf.pop_front();

            fronthalf.push_back(temp);
        }
    }
    
    void pushFront(int val) {
        
        fronthalf.push_front(val);

        balance();
    }
    
    void pushMiddle(int val) {

        if(fronthalf.size() > rearhalf.size()) {

            int temp = fronthalf.back();
            fronthalf.pop_back();

            rearhalf.push_front(temp);
        }

        fronthalf.push_back(val);
    }
    
    void pushBack(int val) {

        rearhalf.push_back(val);

        balance();
    }
    
    int popFront() {

        if(fronthalf.empty() && rearhalf.empty()) return -1;

        int res = fronthalf.front();
        fronthalf.pop_front();

        balance();

        return res;
    
    }
    
    int popMiddle() {

        if(fronthalf.empty() && rearhalf.empty()) return -1;

        int res = fronthalf.back();
        fronthalf.pop_back();

        balance();

        return res;
    }
    
    int popBack() {

        if(fronthalf.empty() && rearhalf.empty()) return -1;

        int res;

        if(!rearhalf.empty()) {

            res = rearhalf.back();
            rearhalf.pop_back();
        }

        else {

            res = fronthalf.back();
            fronthalf.pop_back();
        }

        balance();

        return res;
        
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */