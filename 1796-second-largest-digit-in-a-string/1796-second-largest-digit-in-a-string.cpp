class Solution {
public:
    int secondHighest(string s) {
        
        priority_queue<int,vector<int>,greater<int>> pq;

        set<int> st;

        for(char c:s){
            int num=c-'0';
            if(num >=0 && num<10){
                if(!st.count(num)){
                    pq.push(c-'0');
                    st.insert(num);
                }
            }
            while(pq.size()>2) pq.pop();
        }

        if(pq.size()>=2) {
            int top=pq.top();
            pq.pop();
            int second=pq.top();
           // cout<<top<<" "<<second;
            if(top==second) return -1;
            return top;
        }

        return -1;
    }
};