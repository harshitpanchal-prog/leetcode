class Solution {
public:
    int n;
    int t[1001][1001];

    static bool myFunction(string&word1,string&word2){
        return word1.length()<word2.length();
    }
    int lis(int prevIdx,int currIdx ,vector<string>&words){
        if(currIdx==n){
            return 0;
        }
        if(prevIdx!=-1 && t[prevIdx][currIdx] != -1){
            return t[prevIdx][currIdx];
        }
        int taken=0;
        int notTaken=0;
        if(prevIdx == -1 || isPred(words[prevIdx],words[currIdx])){
            taken=1+lis(currIdx,currIdx+1,words);
        }
        notTaken=lis(prevIdx,currIdx+1,words);
        if(prevIdx != -1){
            t[prevIdx][currIdx]=max(taken,notTaken);
        }
        return max(taken,notTaken);
    }

    bool isPred(string&prev , string&curr){
        int M=prev.length();
        int N=curr.length();
        if(M>=N || N-M!=1){
            return false;
        }
        int i=0;
        int j=0;
        while(i<M && j<N){
            if(prev[i] == curr[j]){
                i++;
            }
            j++;
        }
        return i==M;
    }

    int longestStrChain(vector<string>& words) {
        n=words.size();
        memset(t,-1,sizeof(t));
        sort(begin(words),end(words),myFunction);
        return lis(-1,0,words);
    }
};