class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            int leftPair = target - numbers[left];
            while (leftPair > numbers[right]) {
                left++;
                leftPair = target - numbers[left];
            }
            int rightPair = target - numbers[right];
            while (rightPair < numbers[left]) {
                right--;
                rightPair = target - numbers[right];
            }
            if (leftPair == numbers[right]) break; 
        }

        return {left + 1, right + 1};
    }
};