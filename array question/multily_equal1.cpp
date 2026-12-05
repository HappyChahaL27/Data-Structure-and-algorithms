class Solution {
  public:
    int makeProductOne(vector<int> &arr) {
        int step = 0;
        int count_zero = 0;
        int mul = 1;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] > 0) {
                step += arr[i] - 1;
                mul = mul * 1;
            }
            else if (arr[i] < 0) {
                step += -1 - arr[i];
                mul = mul * -1;
            }
            else {
                step++;
                count_zero++;       // fix 2
            }
        }

        if (mul == -1 && count_zero == 0)   // fix 1
            step = step + 2;

        return step;
    }
};