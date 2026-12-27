class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=0;
        int sum=0;
        int maxSum=0;
        unordered_set<int>st;
        while(j<n){
            if(!st.count(nums[j])){
                sum+=nums[j];
                maxSum=max(maxSum,sum);
                st.insert(nums[j]);
                j++;
            }else{
                while(i<n && st.count(nums[j])){
                    sum-=nums[i];
                    st.erase(nums[i]);
                    i++;
                }
            }
        }
        return maxSum;
    }
};