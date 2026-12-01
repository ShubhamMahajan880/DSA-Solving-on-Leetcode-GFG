class Solution {
public:
    int numberOfWeakCharacters(vector<vector<int>>& properties) {
        sort(properties.begin(), properties.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 if (a[0] == b[0]) {
                     return a[1] < b[1];
                 }
                 return a[0] > b[0];
             });

        int maxDefense = 0;
        int weakCount = 0;

        int n = properties.size();

        for (int i = 0; i < n;) {
            int j = i;
            int groupMaxDefense = 0;

            // Process characters with the same attack
            while (j < n && properties[j][0] == properties[i][0]) {
                int defense = properties[j][1];

                if (maxDefense > defense) {
                    weakCount++;
                }

                groupMaxDefense = max(groupMaxDefense, defense);
                j++;
            }

            // Update only after processing the entire group
            maxDefense = max(maxDefense, groupMaxDefense);

            i = j;
        }

        return weakCount;
    }
};