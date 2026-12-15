class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int result=1;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int mask=0;
            for(int j=i;j<n;j++){
                if((mask&nums[j])!=0){
                    break;
                }
                result=max(result,j-i+1);
                mask|=nums[j];
            }
        }
        return result;
    }
};