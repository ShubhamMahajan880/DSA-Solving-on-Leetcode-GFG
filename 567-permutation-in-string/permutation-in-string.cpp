class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        if (n > m)
            return false;

        vector<int> freq(26, 0);

        // Count characters in s1
        for (char ch : s1) {
            freq[ch - 'a']++;
        }

        // Subtract the first window of s2
        for (int i = 0; i < n; i++) {
            freq[s2[i] - 'a']--;
        }

        // Check whether the frequency arrays match
        if (all_of(freq.begin(), freq.end(), [](int x) { return x == 0; })) {
            return true;
        }

        // Slide the window
        for (int right = n; right < m; right++) {
            // Remove outgoing character
            freq[s2[right - n] - 'a']++;

            // Add incoming character
            freq[s2[right] - 'a']--;

            if (all_of(freq.begin(), freq.end(),
                       [](int x) { return x == 0; })) {
                return true;
            }
        }

        return false;
    }
};