Group 9: Tristan Alejandrino, Tara Faamatuainu, Hiep Le, Vic Mendoza, Benjamin Pham

## Mathematical Analysis

n represents the length of the string in A[0], m represents the number of words in B, and k represents the length of the longest word in B. Our program checks every starting index i from 0 to n−1 against every word in B. The outer loop goes through each index in A[0], the middle loop goes through each word in B, and the inner loop compares the word to A[0] one character at a time starting at index i. Each character comparison takes constant time, and there are at most n × m × k of them, which gives us a time complexity of O(n × m × k). Storing a match and printing the results takes at most n × m steps, which grows more slowly than n × m × k. Output_order and Output_array hold one entry per match, and there are at most m matches at each index, so the space complexity is O(n × m).

Worst Case: O(n × m × k)

Happens when the words match all or most of their characters at every position, so the inner loop runs all k comparisons each time.

Best Case: O(n × m)

Happens when the first character fails at every position, so the inner loop stops after one comparison.

### Example

A = "thismetoaklandrialtofullertonmarcolongchinofresnovallejoclovissimithound", B = ["marco", "clovis", "rialto", "oakland"]

| Order | Word | Starting Index |
|---|---|---|
| 1 | oakland | 7 |
| 2 | rialto | 14 |
| 3 | marco | 29 |
| 4 | clovis | 56 |

The answer is Output_order = [7, 14, 29, 56], with the words printed in the order oakland, rialto, marco, clovis.
