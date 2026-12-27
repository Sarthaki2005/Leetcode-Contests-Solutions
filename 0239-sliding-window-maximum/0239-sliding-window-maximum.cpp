class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        deque<int> dq;
        vector<int> ans;
        for(int i=0;i<n;i++){
            int maxi;
           while(!dq.empty() && dq.front()<=(i-k)){
            dq.pop_front();
           }
           while(!dq.empty() && nums[dq.back()]<=nums[i]) dq.pop_back();
           if(dq.empty()) maxi=nums[i];
           else maxi=nums[dq.front()];
           if(dq.empty() || nums[dq.front()]>nums[i]) dq.push_back(i);
           if(i>=k-1) ans.push_back(maxi);
        }
        return ans;
    }
};