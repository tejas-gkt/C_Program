#include <stdio.h>

/*
Question:
You are given an array of positive integers.
You need to find the maximum sum of any contiguous
subarray of size 3. Which DSA pattern is most suitable?

Answer:
Fixed-size Sliding Window.

Explanation:
Calculate the sum of the first three elements.
Then slide the window by adding the next element
and removing the element that leaves the window.

This takes O(n) time instead of recalculating
every window in O(3n).

Solution:
1. Calculate the sum of the first 3 elements.
2. Store this sum as the maximum sum.
3. Slide the window one position at a time.
4. Add the new element and subtract the outgoing element.
5. Update the maximum sum whenever a larger sum is found.
*/

int main()
{
    int arr[] = {2, 1, 5, 1, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int k = 3;
    int windowSum = 0;
    int maxSum;

    // Step 1: Calculate the sum of the first window
    for (int i = 0; i < k; i++)
    {
        windowSum += arr[i];
    }

    maxSum = windowSum;

    // Step 2: Slide the window
    for (int i = k; i < n; i++)
    {
        // Add incoming element and remove outgoing element
        windowSum = windowSum + arr[i] - arr[i - k];

        // Step 3: Update maximum sum
        if (windowSum > maxSum)
        {
            maxSum = windowSum;
        }
    }

    // Display result
    printf("Maximum Subarray Sum = %d\n", maxSum);
    printf("DSA Pattern = Fixed-size Sliding Window\n");

    return 0;
}