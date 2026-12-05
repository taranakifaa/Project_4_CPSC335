FUNCTION TargetTerms(A, B, m)

    // Get the total number of characters in array A
    int n = length(A[0]);

    // Create empty lists to store the results
    int Output_order[] = empty;
    string Output_array[] = empty;

    // Keep track of the number of matches found
    int count = 0;

    // Traverse through each character in array A
    for (int i = 0; i < n; i++)
    {
        // Check each target word stored in array B
        for (int j = 0; j < m; j++)
        {
            string target = B[j];
            int k = length(target);

            // Assume the target word matches until proven otherwise
            bool match = true;

            // Make sure the target word fits within
            // the remaining characters in array A
            if (i + k <= n)
            {
                // Compare each character of the target word
                // with the corresponding character in array A
                for (int p = 0; p < k; p++)
                {
                    if (A[0][i + p] != target[p])
                    {
                        // Characters do not match
                        match = false;
                        break;
                    }
                }

                // If all characters match, the word was found
                if (match == true)
                {
                    // Append the starting index to Output_order
                    append(Output_order, i);

                    // Append the matching word to Output_array
                    append(Output_array, target);

                    // Increase the number of matches found
                    count++;
                }
            }
        }
    }

    // Print all starting indices in ascending order
    print("Output_order");

    for (int i = 0; i < count; i++)
    {
        print(Output_order[i]);
    }

    // Print all matching words in their order of appearance
    print("Output_array");

    for (int i = 0; i < count; i++)
    {
        print(Output_array[i]);
    }

    // Return the list containing the starting indices
    return Output_order;

END FUNCTION


MAIN

    // Define the three input sets from in2a.txt
    Define A1 and B1;
    Define A2 and B2;
    Define A3 and B3;

    // Determine the number of target words in each set
    int m1 = length(B1);
    int m2 = length(B2);
    int m3 = length(B3);

    // Process the first input set
    print("Input Array 1:");
    TargetTerms(A1, B1, m1);

    // Process the second input set
    print("Input Array 2:");
    TargetTerms(A2, B2, m2);

    // Process the third input set
    print("Input Array 3:");
    TargetTerms(A3, B3, m3);

END
