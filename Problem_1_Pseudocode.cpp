int n = length(A[0]);
    int m = length(B);

    int Output_order[];
    string Output_array[];

    int count = 0;

    // Traverse through each character in array A
    for (int i = 0; i < n; i++)
    {
        // Check each word stored in array B
        for (int j = 0; j < m; j++)
        {
            string target = B[j];
            int k = length(target);
            bool match = true;

            // Make sure the word fits within array A
            if (i + k <= n)
            {
                // Compare each character of the target word 
                for (int p = 0; p < k; p++)
                {
                    if (A[0][i + p] != target[p])
                    {
                        match = false;
                        break;
                    }
                }

                // If the entire word matches, store its
                // starting index and the word itself
                if (match == true)
                {
                    Output_order[count] = i;
                    Output_array[count] = target;

                    count++;
                }
            }
        }
    }

    // Print the words in their order of appearance
    for (int i = 0; i < count; i++)
    {
        print(Output_array[i]);
    }

    // Return the starting indices
    return Output_order;
