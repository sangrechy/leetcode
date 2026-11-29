# Intuition & Hash Map Lookup
Instead of checking every pair with O(N^2) brute force, we trade space for time using a single-pass hash map:
- Store each number along with its index as we iterate.
- Check if `target - num` already exists in our dictionary.
- Time Complexity: O(N)
- Space Complexity: O(N)