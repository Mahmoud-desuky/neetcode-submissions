class MinStack {
public:
   vector<int>st,mn;
    MinStack() {
       st=vector<int>();
       mn=vector<int>();
    }
    
    void push(int val) {
        st.push_back(val);
        if(mn.size())
         mn.push_back(min(mn.back(),val));
        else 
        mn.push_back(val);
    }
    
    void pop() {
        st.pop_back();
        mn.pop_back();
    }
    
    int top() {
        return st.back();
    }
    
    int getMin() {
        return mn.back();
    }
};
