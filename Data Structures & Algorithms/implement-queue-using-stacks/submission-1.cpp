class MyQueue {
public:
    stack<int>st1,st2;

    MyQueue() {
        
    }
    
    void push(int x) {
        st1.push(x);    
    }
    
    int pop() {
        while(!st1.empty()){
            int num=st1.top();
            st1.pop();
            st2.push(num);
        }
        int ans=st2.top();
        st2.pop();
        while(!st2.empty()){
            int num1=st2.top();
            st2.pop();
            st1.push(num1);
        }
        return ans;
    }
    
    int peek() {
        while(!st1.empty()){
            int num=st1.top();
            st1.pop();
            st2.push(num);
        }
        int ans=st2.top();
        while(!st2.empty()){
            int num1=st2.top();
            st2.pop();
            st1.push(num1);
        }
        return ans;
    }
    
    bool empty() {
        return st1.empty()&&st2.empty();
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