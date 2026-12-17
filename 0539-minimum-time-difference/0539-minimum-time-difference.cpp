
class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<int> minutes;

        for (string time : timePoints) {
            int hour = stoi(time.substr(0, 2));
            int minute = stoi(time.substr(3, 2));

            int total = hour * 60 + minute;
            minutes.push_back(total);
        }

        sort(minutes.begin(), minutes.end());

        int ans = 1440;

        for (int i = 1; i < minutes.size(); i++) {
            ans = min(ans, minutes[i] - minutes[i - 1]);
        }

        int circularDiff = 1440 - minutes.back() + minutes[0];

        ans = min(ans, circularDiff);

        return ans;
    }
};
