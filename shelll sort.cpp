#include <iostream>
#include <vector>
#include <iomanip>   // for setw (better printing)
using namespace std;

// Function to print the array with nice formatting
void printArray(const vector<long long>& arr, int passNumber, int currentGap) {
    cout << "\nAfter pass " << passNumber 
         << " (gap = " << currentGap << "):\n";
    
    const int ITEMS_PER_LINE = 10;
    for (size_t i = 0; i < arr.size(); ++i) {
        cout << setw(8) << arr[i];
        if ((i + 1) % ITEMS_PER_LINE == 0) {
            cout << endl;
        }
    }
    cout << endl;
}

// Shell Sort - shows state after every gap reduction
void shellSort(vector<long long>& arr) {
    int n = arr.size();
    int pass = 1;

    for (int gap = n / 2; gap > 0; gap /= 2) {
        // Perform gapped insertion sort
        for (int i = gap; i < n; i++) {
            long long temp = arr[i];
            int j = i;
            
            while (j >= gap && arr[j - gap] > temp) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = temp;
        }

        // Show the array after this gap/pass is complete
        printArray(arr, pass, gap);
        pass++;
    }
}

int main() {
   
   

    int n;
    cout << "Enter number of elements (max 100000000): ";
    cin >> n;

    if (n <= 0 || n > 100000000) {
        cout << "Invalid number! Must be between 1 and 100000000.\n";
        return 1;
    }

    vector<long long> arr(n);

    cout << "\nEnter " << n << " elements (space or enter separated):\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\nOriginal array:\n";
    printArray(arr, 0, 0);  // pass 0 = original

    cout << "\nStarting Shell Sort...\n\n";

    shellSort(arr);

    cout << "\n=====================================\n";
    cout << "FINAL SORTED ARRAY (ascending order):\n";
    printArray(arr, -1, 1);   // final result (gap=1)

    cout << "\nSorting complete!\n";

    return 0;
}