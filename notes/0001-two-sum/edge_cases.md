# Edge Cases to Watch Out For
1. Negative numbers in `nums`: Works seamlessly with hash map complement arithmetic.
2. Two duplicate numbers summing to target (e.g. `[3, 3]`, target `6`): Hash map handles this if we check for complement *before* recording current number!