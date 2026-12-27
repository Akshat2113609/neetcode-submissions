class MyQueue {
public:
    vector<int>q;
    MyQueue() {
        
    }
    
    void push(int x) {
        q.push_back(x);
    }
    
    int pop() {
        reverse(q.begin(),q.end());
        int ele = q.back();
        q.pop_back();
        reverse(q.begin(),q.end());
        return ele;
    }
    
    int peek() {
        return q[0];
    }
    
    bool empty() {
        return (q.size()==0);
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