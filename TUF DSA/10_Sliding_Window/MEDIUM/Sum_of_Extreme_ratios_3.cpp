#include<bits/stdc++.h>
using namespace std;

/*      LC = 4149
    You are given an integer array nums.

    For a subarray, let:

    mn be the minimum value of the subarray.
    mx be the maximum value of the subarray.
    The extremum ratio of a subarray is defined as mn / mx, where the division is rounded down to the nearest integer. For example, 2 / 5 = 0 and 4 / 4 = 1.

    Return the sum of the extremum ratios of all subarrays of nums.
*/

using ll = long long;
class Solution {
public:
    // the imp observation is that the contribution will only be of equal numbers and they should be consecutive...
    // the total subarrays of len n = n*(n+1)/2
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        ll sum = 0;
        ll cnt = 1;

        for(int i = 1 ; i < n ; i++){
            // if same ele...then the min max will always be the same and hence the points will be 1
            if(nums[i] == nums[i-1]){
                cnt++;
            }
            // this will never contirbute...cause min / max will always return 0.xxx...and that will be 0.
            else{
                sum += cnt * (cnt+1)/2;
                cnt = 1;
            }
        }
        
        // for the final cnt we calc it and add it too....
        sum += cnt * (cnt+1)/2;
        return sum;
    }
};

int main(){
    /*
        Example 1:

        Input: nums = [2,2,5]
        Output: 4
        Explanation:

        Subarray	Values	Minimum Value	Maximum Value	Extremum Ratio
        nums[0..0]	[2]	2	2	2 / 2 = 1
        nums[0..1]	[2, 2]	2	2	2 / 2 = 1
        nums[0..2]	[2, 2, 5]	2	5	2 / 5 = 0
        nums[1..1]	[2]	2	2	2 / 2 = 1
        nums[1..2]	[2, 5]	2	5	2 / 5 = 0
        nums[2..2]	[5]	5	5	5 / 5 = 1
        The sum of the extremum ratios of all 6 subarrays is 1 + 1 + 0 + 1 + 0 + 1 = 4.


        Example 2:

        Input: nums = [4,8]
        Output: 2
        Explanation:

        Subarray	Values	Minimum Value	Maximum Value	Extremum Ratio
        nums[0..0]	[4]	4	4	4 / 4 = 1
        nums[0..1]	[4, 8]	4	8	4 / 8 = 0
        nums[1..1]	[8]	8	8	8 / 8 = 1
        The sum of the extremum ratios of all 3 subarrays is 1 + 0 + 1 = 2.


        Example 3:

        Input: nums = [1]
        Output: 1
        Explanation:

        The only subarray is [1], whose extremum ratio is 1 / 1 = 1. Therefore, the answer is 1.

        
        Constraints:

        1 <= nums.length <= 105
        1 <= nums[i] <= 109
    */

    return 0;
}