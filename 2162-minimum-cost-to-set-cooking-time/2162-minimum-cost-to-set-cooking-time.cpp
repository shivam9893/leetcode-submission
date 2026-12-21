
class Solution {
public:

    int getCost(int startAt, int moveCost, int pushCost, int time) {
        string s = to_string(time);

        int cost = 0;
        int current = startAt;

        for (char ch : s) {
            int digit = ch - '0';

            if (current != digit) {
                cost += moveCost;
            }

            cost += pushCost;
            current = digit;
        }

        return cost;
    }

    int minCostSetTime(int startAt, int moveCost, int pushCost, int targetSeconds) {

        int ans = INT_MAX;

        for (int m = 0; m <= 99; m++) {

            for (int s = 0; s <= 99; s++) {

                if (m * 60 + s == targetSeconds) {

                    int time = m * 100 + s;

                    ans = min(ans, getCost(startAt, moveCost, pushCost, time));
                }
            }
        }

        return ans;
    }
};
