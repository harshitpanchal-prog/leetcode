class Solution {
public:
    int maxFreeTime(int eventTime, int k, vector<int>& startTime, vector<int>& endTime) {
        vector<int>freeArray;
        freeArray.push_back(startTime[0]);
        for(int i=1;i<startTime.size();i++){
            freeArray.push_back(startTime[i]-endTime[i-1]);
        }
        freeArray.push_back(eventTime-endTime[endTime.size()-1]);
        int i=0;
        int j=0;
        long long maxSum=0;
        long long n=freeArray.size();
        long long currSum=0;
        while(j<n){
            currSum+=freeArray[j];
            while(i<n && j-i+1>k+1){
                currSum-=freeArray[i];
                i++;
            }
            maxSum=max(maxSum,currSum);
            j++;
        }
        return maxSum;

    }
};