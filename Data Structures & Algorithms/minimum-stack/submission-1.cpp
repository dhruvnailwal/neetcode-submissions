class MinStack {

public:
    stack<int> st;
    priority_queue<int,vector<int>,greater<int>> pq;
    priority_queue<int,vector<int>,greater<int>> temp;

    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        pq.push(val);
    }
    
    void pop() {
        int t = st.top();
        while(pq.top() != t){
            temp.push(pq.top());
            pq.pop();
        }
        pq.pop();

        while(!temp.empty()){
            pq.push(temp.top());
            temp.pop();
        }

        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return pq.top();
    }
};
