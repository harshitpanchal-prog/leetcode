class Solution {
public:
    vector<int> solveQueries(vector<int>& nums, vector<int>& queries) {
        unordered_map<int,vector<int>>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
        }
        vector<int>result;
        for(int qi : queries){
            vector<int>&vec=mp[nums[qi]];
            int sz=vec.size();
            if(sz==1){
                result.push_back(-1);
                continue;
            }
            int pos=lower_bound(begin(vec),end(vec),qi) - begin(vec);
            int res=INT_MAX;
            int right=vec[(pos+1)%sz];
            int d=abs(qi-right);
            int circularDist=n-d;
            res=min({res,d,circularDist});

            int left=vec[(pos-1+sz)%sz];
            d=abs(qi-left);
            circularDist=n-d;
            res=min({res,d,circularDist});
            result.push_back(res);
        }
        return result;
    }
};