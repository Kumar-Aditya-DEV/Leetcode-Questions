class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for(int i=0; i<details.size(); i++){
            string val = details[i];
            string ans = val.substr(11, 2);

            if(ans > "60"){
                count++;
            }
        }
        return count;
    }
};