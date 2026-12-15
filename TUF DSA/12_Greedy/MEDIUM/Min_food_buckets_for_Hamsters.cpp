#include<bits/stdc++.h>
using namespace std;

/*      LC = 2086
    You are given a 0-indexed string hamsters where hamsters[i] is either:

    'H' indicating that there is a hamster at index i, or
    '.' indicating that index i is empty.
    You will add some number of food buckets at the empty indices in order to feed the hamsters. A hamster can be fed if there is at least one food bucket to its left or to its right. More formally, a hamster at index i can be fed if you place a food bucket at index i - 1 and/or at index i + 1.

    Return the minimum number of food buckets you should place at empty indices to feed all the hamsters or -1 if it is impossible to feed all of them.
*/

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;

        if(n == 1){
            if(hamsters[0] == 'H') return -1;
            else return 0;
        }

        for(int i = 0 ; i < n ; i++){
            // found a hamster
            if(hamsters[i] == 'H'){
                // checking all the possiblities that cannot be fed...
                // 1st is in the middle....2nd is at the start 'HH..' and last is at the last '...HH'
                if(i > 0 && i < n-1 && hamsters[i-1] == 'H' && hamsters[i+1] == 'H') return -1;
                if(i == 0 && hamsters[i+1] == 'H') return -1;
                if(i == n-1 && hamsters[i-1] == 'H') return -1;

                // already placed food at i-1.
                if(i > 0 && hamsters[i-1] == 'F') continue;

                // if right is empty...always place the food onto the right...that can help us feed the next hamster also
                if((i < n-1 && hamsters[i+1] == '.')){
                    hamsters[i+1] = 'F';
                    cnt++;
                }
                else if(i > 0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'F';
                    cnt++;
                }
            }
        }

        return cnt;
    }
};

int main(){
    /*
        Example 1:

        Input: hamsters = "H..H"
        Output: 2
        Explanation: We place two food buckets at indices 1 and 2.
        It can be shown that if we place only one food bucket, one of the hamsters will not be fed.


        Example 2:

        Input: hamsters = ".H.H."
        Output: 1
        Explanation: We place one food bucket at index 2.


        Example 3:

        Input: hamsters = ".HHH."
        Output: -1
        Explanation: If we place a food bucket at every empty index as shown, the hamster at index 2 will not be able to eat.
        

        Constraints:

        1 <= hamsters.length <= 105
        hamsters[i] is either'H' or '.'.
    */

    return 0;
}