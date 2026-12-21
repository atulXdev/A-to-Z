#include <bits/stdc++.h>
using namespace std;
//INSERTION SORT
//INSERT EACH ELEMENT TO ITS CORRECT POSTION
//HAR PASS ME ELEMENT APNE CORRECT POSTION PE AA JAYEGA
//JIS ELEMENT KE LIYE LOOP CHAL RHA H WHI CORRECT POSTION PE JAYEGA
//we will keep on swapping until we are at correct postion of index

#include <bits/stdc++.h>
using namespace std;

// Insertion sort
void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int j = i;

        while (j > 0 && arr[j - 1] > arr[j]) {
            swap(arr[j], arr[j - 1]);
            j--;
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    insertion_sort(arr.data(), n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}