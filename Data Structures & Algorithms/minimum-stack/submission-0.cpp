class MinStack {
public:
    std::stack<int> s;
    std::stack<int> min_s;
    
    MinStack() {
        
    }
    
    void push(int val) {
        s.push(val);
        val = min(val, min_s.empty()? val:min_s.top());
        min_s.push(val);
    }
    
    void pop() {
        s.pop();
        min_s.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        return min_s.top();
    }
};
