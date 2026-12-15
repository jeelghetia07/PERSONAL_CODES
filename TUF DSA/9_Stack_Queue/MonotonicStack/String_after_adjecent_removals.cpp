#include<bits/stdc++.h>
using namespace std;

/*      LC = 3561
    You are given a string s consisting of lowercase English letters.

    You must repeatedly perform the following operation while the string s has at least two consecutive characters:

    Remove the leftmost pair of adjacent characters in the string that are consecutive in the alphabet, in either order (e.g., 'a' and 'b', or 'b' and 'a').
    Shift the remaining characters to the left to fill the gap.
    Return the resulting string after no more operations can be performed.

    Note: Consider the alphabet as circular, thus 'a' and 'z' are consecutive.
*/

class Solution {
public:
    // we can optimize it by doing the diff mechanism in the for loop itself rather than doing a function call.
    bool check(char a, char b){
        int ch1 = (a - 'a') % 26;
        int ch2 = (b - 'a') % 26;

        // the diff bet any 2 consecutive chars will always be 1.
        if(abs(ch1-ch2) == 1 || abs(ch1-ch2) == 25) return true;
        return false;
    }
    string resultingString(string s) {
        int n = s.size();

        stack<char> st;

        for(int i = 0 ; i < n ; i++){
            if(!st.empty() && check(st.top(), s[i])){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }

        string str = "";
        while(!st.empty()){
            str += st.top();
            st.pop();
        }
        
        if(str.size() == 0) return "";
        reverse(str.begin(), str.end());
        return str;
    }
};


/*
    bool check(char a, char b){
        int ch1 = (a - 'a') % 26;
        int ch2 = (b - 'a') % 26;

        // the diff bet any 2 consecutive chars will always be 1.
        if(abs(ch1-ch2) == 1 || abs(ch1-ch2) == 25) return true;
        return false;
    }
    string resultingString(string s) {
        int i = 0;
        string str = s;

        while(i+1 < str.size()){
            int j = i+1;

            // if consecutive...then remove those ele.
            if(check(str[i], str[j])){
                str = str.substr(0, i) + str.substr(j+1);
                i = 0;
            }
            else{
                i++;
            }
        }

        return str;
    }
*/   

int main(){
    /*
        Example 1:

        Input: s = "abc"
        Output: "c"
        Explanation:
        Remove "ab" from the string, leaving "c" as the remaining string.
        No further operations are possible. Thus, the resulting string after all possible removals is "c".


        Example 2:

        Input: s = "adcb"
        Output: ""
        Explanation:
        Remove "dc" from the string, leaving "ab" as the remaining string.
        Remove "ab" from the string, leaving "" as the remaining string.
        No further operations are possible. Thus, the resulting string after all possible removals is "".


        Example 3:

        Input: s = "zadb"
        Output: "db"
        Explanation:
        Remove "za" from the string, leaving "db" as the remaining string.
        No further operations are possible. Thus, the resulting string after all possible removals is "db".
        

        Constraints:

        1 <= s.length <= 105
        s consists only of lowercase English letters.
    */

    return 0;
}