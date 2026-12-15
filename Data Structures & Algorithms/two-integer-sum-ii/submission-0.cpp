class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int leftPair = target - numbers[left];
            if (leftPair > numbers[right]) {
                left++;
                continue;
            }
            int rightPair = target - numbers[right];
            if (rightPair < numbers[left]) {
                right--;
                continue;
            }
            if (leftPair == numbers[right]) break; 
        }

        return {left + 1, right + 1};
    }
};
