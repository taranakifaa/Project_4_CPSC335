//Group 9: Tristan Alejandrino, Tara Faamatuainu, Hiep Le, Vic Mendoza, Benjamin Pham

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
// input 1 from in2a.txt
    string A1[] = {
        "sanoaklandrialtofullertonmarcolongbreacoronamodestoclovissimithousand"
    };

    string B1[] = {
        "brea", "modesto", "clovis", "corona"
    };

    int m1 = sizeof(B1) / sizeof(B1[0]);

    cout << "Input Array 1:" << endl;

    TargetTerms(A1, B1, m1);

    cout << endl;

// input 2 from in2a.txt
    string A2[] = {
        "marcopolmonafremontrialtofullertonmarcolongfresnochinoclovissimisalinas"
    };

    string B2[] = {
        "fullerton", "chino", "fremont", "fresno"
    };

    int m2 = sizeof(B2) / sizeof(B2[0]);

    cout << "Input Array 2:" << endl;

    TargetTerms(A2, B2, m2);

    cout << endl;

// input 3 from in2a.txt
    string A3[] = {
        "torranceoaklandrialtomarcooxnardchinofresnoirvineclovissimiorange"
    };

    string B3[] = {
        "oxnard", "irvine", "orange", "marco"
    };

    int m3 = sizeof(B3) / sizeof(B3[0]);

    cout << "Input Array 3:" << endl;

    TargetTerms(A3, B3, m3);

    cout << endl;

    return 0;
}
