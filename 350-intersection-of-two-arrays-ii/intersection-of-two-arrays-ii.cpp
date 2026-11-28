class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {

        vector<int> result;

        // Select the smaller and larger arrays
        vector<int>* small = &nums1;
        vector<int>* large = &nums2;

        if (nums1.size() > nums2.size()) {
            small = &nums2;
            large = &nums1;
        }

        // Track already matched occurrences
        vector<bool> visited(large->size(), false);

        // Iterate through the smaller array
        for (int i = 0; i < small->size(); i++) {

            // Search in the larger array
            for (int j = 0; j < large->size(); j++) {

                if (!visited[j] && (*small)[i] == (*large)[j]) {

                    result.push_back((*small)[i]);

                    // Consume this occurrence
                    visited[j] = true;

                    // Move to the next element
                    break;
                }
            }
        }

        return result;
    }
};