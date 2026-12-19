class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        int n = arr.size();
        std::vector<int> sorted_operations;
      
        // We iterate over each element in the array starting from the end
        for (int target_position = n - 1; target_position > 0; --target_position) {
            int current_index = target_position;
          
            // Find the index of the next largest element which should be at target_position
            for (; current_index > 0 && arr[current_index] != target_position + 1; --current_index);

            // If the element is already in the right place, skip it
            if (current_index == target_position) continue;

            // If the element is not at the beginning, flip the subarray so that the element
            // is at the beginning
            if (current_index > 0) {
                sorted_operations.push_back(current_index + 1); // We add +1 because indices are 1-based in pancake sort
                std::reverse(arr.begin(), arr.begin() + current_index + 1); // Perform the flip operation
            }

            // Next, flip the subarray to move the element from the beginning to its target position
            sorted_operations.push_back(target_position + 1);
            std::reverse(arr.begin(), arr.begin() + target_position + 1);
        }

        // Return the sequence of flips performed to sort the array
        return sorted_operations;
    }
};