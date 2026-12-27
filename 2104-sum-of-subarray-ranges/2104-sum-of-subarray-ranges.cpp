class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n),right(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[i]>nums[st.top()])st.pop();
            left[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[i]>=nums[st.top()])st.pop();
            right[i]=st.empty()?n:st.top();
            st.push(i);
        }
        long long leftans=0;
        for(int i=0;i<n;i++){
            long long leftc=i-left[i];
            long long rightc=right[i]-i;
            leftans=(leftans+(long long)nums[i]*leftc*rightc);
        }
        while(!st.empty())st.pop();
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[i]<nums[st.top()])st.pop();
            left[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
         for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[i]<=nums[st.top()])st.pop();
            right[i]=st.empty()?n:st.top();
            st.push(i);
        }
        long long rightans=0;
        for(int i=0;i<n;i++){
            long long leftr=i-left[i];
            long long rightr=right[i]-i;
            rightans=(rightans+(long long)nums[i]*leftr*rightr);
        }
        return abs(rightans-leftans);
    }
};