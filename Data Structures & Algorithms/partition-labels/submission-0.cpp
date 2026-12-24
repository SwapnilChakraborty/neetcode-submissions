class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> lastIndex;

        // Step 1: Store the last occurrence of each character
        for (int i = 0; i < s.size(); i++) {
            lastIndex[s[i]] = i;  // Fix assignment issue
        }

        vector<int> res;
        int size = 0, end = 0;

        // Step 2: Iterate through the string to create partitions
        for (int i = 0; i < s.size(); i++) {
            size++;
            end = max(end, lastIndex[s[i]]);

            // If we reach the farthest point of the partition, add it
            if (i == end) {
                res.push_back(size);
                size = 0;  // Reset size for the next partition
            }
        }
        
        return res;
    }
};
