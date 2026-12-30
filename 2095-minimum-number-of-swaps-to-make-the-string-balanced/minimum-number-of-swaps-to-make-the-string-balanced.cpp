class Solution {
public:
    int minSwaps(string s) {
        int unmatched = 0;

        for (char ch : s) {
            if (ch == '[') {
                // An opening bracket is available for matching
                unmatched++;
            } else {
                // Match the closing bracket if possible
                if (unmatched > 0) {
                    unmatched--;
                } else {
                    // Unmatched closing bracket
                    // It needs to be corrected through swapping
                    unmatched++;
                }
            }
        }

        return unmatched / 2;
    }
};