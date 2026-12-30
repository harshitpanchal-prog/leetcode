class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {

        vector<int> freq(26, 0);

        for(char ch : chars) {
            freq[ch - 'a']++;
        }

        int result = 0;

        for(string &word : words) {

            vector<int> temp(26, 0);
            bool flag = true;

            for(char ch : word) {

                temp[ch - 'a']++;

                if(temp[ch - 'a'] > freq[ch - 'a']) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                result += word.size();
            }
        }

        return result;
    }
};