#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<int> TargetTerms(string A[], string B[], int m)
{
    int n = A[0].length();

    vector<int> Output_order;
    vector<string> Output_array;

    int count = 0;

    // Traverse through each character in array A
    for (int i = 0; i < n; i++)
    {
        // Check each word stored in array B
        for (int j = 0; j < m; j++)
        {
            string target = B[j];
            int k = target.length();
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
                    Output_order.push_back(i);
                    Output_array.push_back(target);

                    count++;
                }
            }
        }
    }

    // Print the starting indices
    cout << "Output_order = [";

    for (int i = 0; i < count; i++)
    {
        cout << Output_order[i];

        if (i < count - 1)
        {
            cout << ", ";
        }
    }

    cout << "]" << endl;

    // Print the words in their order of appearance
    cout << "Output_array = [";

    for (int i = 0; i < count; i++)
    {
        cout << "'" << Output_array[i] << "'";

        if (i < count - 1)
        {
            cout << ", ";
        }
    }

    cout << "]" << endl;

    // Return the starting indices
    return Output_order;
}

int main()
{
    // Array containing the concatenated city names
    string A[] = {
        "thismetoaklandrialtofullertonmarcolongchinofresnovallejoclovissimithound"
    };

    // Array containing the target words
    string B[] = {
        "marco", "clovis", "rialto", "oakland"
    };

    // Calculate the number of target words
    int m = sizeof(B) / sizeof(B[0]);

    // Call the algorithm
    TargetTerms(A, B, m);

    return 0;
}
