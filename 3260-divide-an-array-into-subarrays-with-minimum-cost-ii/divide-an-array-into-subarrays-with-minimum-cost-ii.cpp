class Solution {
public:
    typedef long long ll;
    typedef pair<ll,ll> P;
    long long minimumCost(vector<int>& nums, int k, int dist) {
        int n=nums.size();
        set<P>KMinimum;
        set<P>Remaining;
        ll sum=0;
        int i=1;
        while(i-dist <1){
            KMinimum.insert({nums[i],i});
            sum+=nums[i];
            if(KMinimum.size()>k-1){
                P temp=*KMinimum.rbegin();
                sum-=temp.first;
                Remaining.insert(temp);
                KMinimum.erase(temp);
            }
            i++;
        }
        ll result=LONG_MAX;
        while(i<n){
            KMinimum.insert({nums[i],i});
            sum+=nums[i];
            if(KMinimum.size()>k-1){
                P temp=*KMinimum.rbegin();
                sum-=temp.first;
                Remaining.insert(temp);
                KMinimum.erase(temp);
            }
            result=min(result,sum);
            P remove={nums[i-dist],i-dist};
            if(KMinimum.count(remove)){
                KMinimum.erase(remove);
                sum-=remove.first;
                if(!Remaining.empty()){
                    P temp=*Remaining.begin();
                    KMinimum.insert(temp);
                    sum+=temp.first;
                    Remaining.erase(temp);
                }
            }else{
                Remaining.erase(remove);
            }
            i++;
        }
        return nums[0]+result;
    }
};