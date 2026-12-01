class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        int ans=0;
        for(string s:operations){
            if(s=="+"){
                int numb1=st.top();
                st.pop();
                int numb2=st.top();
                int sum=numb1+numb2;
                st.push(numb1);
                st.push(sum);
                
            }else if(s=="D"){
                int num=st.top();
                st.push(num*2);
            }else if(s=="C"){
                st.pop();
            }else{
                int num1=stoi(s);
                st.push(num1);
            }
        }
        while(!st.empty()){
            int num2=st.top();
            st.pop();
            ans+=num2;
        }
        return ans;
    }
};