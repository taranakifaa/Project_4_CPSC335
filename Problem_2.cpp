// Group 9: Tristan Alejandrino, Tara Faamatuainu, Hiep Le, Vic Mendoza, Benjamin Pham

#include <iostream>
#include <vector>
using namespace std;

vector<int> mergeArrays(vector<vector<int>> vecOfArrays)
{
    // Make new vector to hold all the elements of the arrays
    vector<int> mergedArray;

    // List of current indices for each array
    vector<int> currentIndexes(vecOfArrays.size(), 0);

    // Find total number of elements in all arrays
    int totalElements = 0;

    for (int i = 0; i < vecOfArrays.size(); i++)
    {
        totalElements += vecOfArrays[i].size();
    }

    // Iterate until total elements is reached
    while (mergedArray.size() < totalElements)
    {
        int minValue = 0;

        // -1 indicates that a minimum has not been found yet
        int minArrayIndex = -1;

        // Find the minimum value among the current indices
        // Iterate through each array and check the current index
        for (int i = 0; i < vecOfArrays.size(); i++)
        {
            // Check if the current index is within the bounds
            // of the corresponding array
            if (currentIndexes[i] < vecOfArrays[i].size())
            {
                // Check if this is the first available value
                // or if it is smaller than the current minimum
                if (minArrayIndex == -1 ||
                    vecOfArrays[i][currentIndexes[i]] < minValue)
                {
                    // Set the minimum value and store the index
                    minValue = vecOfArrays[i][currentIndexes[i]];
                    minArrayIndex = i;
                }
            }
        }

        // Make sure a valid minimum was found
        if (minArrayIndex == -1)
        {
            break;
        }

        // Add the minimum value to the merged array
        mergedArray.push_back(minValue);

        // Increment the index of the selected array
        currentIndexes[minArrayIndex]++;
    }

    // Print the merged array
    cout << "Merged array: ";

    for (int i = 0; i < mergedArray.size(); i++)
    {
        cout << mergedArray[i] << " ";
    }

    cout << endl;

    return mergedArray;
}

int main()
{
    vector<vector<int>> vec1 =
    {
        {2, 5, 9, 21},
        {-1, 0, 2},
        {-10, 81, 121},
        {4, 6, 12, 20, 150}
    };

    mergeArrays(vec1);

    vector<vector<int>> vec2 =
    {
        {10, 17, 18, 21, 29},
        {-3, 0, 3, 7, 8, 11},
        {81, 88, 121, 131},
        {9, 11, 12, 19, 29}
    };

    mergeArrays(vec2);

    vector<vector<int>> vec3 =
    {
        {-4, -2, 0, 2, 7},
        {4, 6, 12, 14},
        {10, 15, 25},
        {5, 6, 10, 20, 24}
    };

    mergeArrays(vec3);

    // EDIT FOR TESTING HERE
    vector<vector<int>> customVec =
    {
        {1, 3, 5},
        {2, 4, 6},
        {0, 7, 8}
    };

    mergeArrays(customVec);

    return 0;
}
