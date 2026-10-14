
class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        string fin_ans = "";

        if (sum > 9 * num) {
            return "";
        }

        for (int i = 0; i < num; i++) {
            int no = min(9, sum);

            fin_ans+=(to_string(no));
            sum -= no;
        }

        return fin_ans;
    }
};
