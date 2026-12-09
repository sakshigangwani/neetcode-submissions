class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        stack<int> st;
        for(int i = 0; i < n; i++){
            if(operations[i] == "+"){
                int top1 = st.top(); st.pop();
                int sum = top1 + st.top();
                st.push(top1);
                st.push(sum);
            }else if(operations[i] == "D"){
                int top1 = st.top(); st.pop();
                st.push(top1);
                st.push(2 * top1);
            }else if(operations[i] == "C"){
                st.pop();
            }else{
                st.push(stoi(operations[i]));
            }
        }

        int sum = 0;
        
        while(!st.empty()){
            sum = sum + st.top();
            st.pop();
        }

        return sum;
    }
};