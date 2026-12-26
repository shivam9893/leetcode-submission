class Solution {
public:
    int numberOfBeams(vector<string>& bank) {

        int ans = 0;
        int prev = 0;

        for(auto str : bank) {

            // count devices
            int count = 0;

            for(auto ch : str) {
                if(ch == '1') {
                    count++;
                }
            }

            // find laser beams
            if(count > 0) {
                ans += prev * count;
                prev = count;
            }
        }

        return ans;
    }
};