#include <stdio.h>

/*
Question:
Given the array [2, 3, 2, 5, 3, 2], what is the
frequency of element 2? Which data structure is
commonly used to solve frequency-counting problems efficiently?

Answer:
Frequency of 2 = 3
Data Structure = Hash Map (Dictionary)

Explanation:
A hash map stores each element as a key and its
occurrence count as the value. Building a frequency
map takes O(n) time on average.
*/

int main()
{
    int arr[] = {2, 3, 2, 5, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int target = 2;
    int frequency = 0;

    // Count the frequency of element 2
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            frequency++;
        }
    }

    // Display the result
    printf("Frequency of %d = %d\n", target, frequency);
    printf("Data Structure: Hash Map (Dictionary)\n");

    return 0;
}