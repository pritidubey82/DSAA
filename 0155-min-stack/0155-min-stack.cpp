class MinStack {
    stack<int> s;
    stack<int> mins;
public:
    MinStack() { }
    
    void push(int value) {
        s.push(value);
        if(mins.empty() || value<=mins.top()){
            mins.push(value);
        }
        
    }
    
    void pop() {
        if (s.top() == mins.top()) {
            mins.pop();
        }
        s.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return mins.top();
    }
};
