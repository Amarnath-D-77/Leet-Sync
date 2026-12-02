class MyQueue{
    stack<int>instack;
    stack<int>outstack;

    void shift(){
        if(outstack.empty()){
            while(!instack.empty()){
                outstack.push(instack.top());
                instack.pop();
            }
        }
    }
public:
    MyQueue(){
        
    }
    void push(int x){
        instack.push(x);
    }
    int pop(){
        shift();
        int front=outstack.top();
        outstack.pop();
        return front;
    }
    int peek(){
        shift();
        return outstack.top();
    }
    bool empty(){
        return instack.empty() && outstack.empty();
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