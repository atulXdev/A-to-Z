#include <bits/stdc++.h>
using namespace std;
//selection sort:SELECT THE MINIMUM AND SWAP
//S1:FIND MIN FROM 0->N-1 AND SWAP WTH 0: AT 0 WE WILL HAVE SORTED PORTION
//S2:FIND MIN FROM 1 TO N-1 AND SWAMP THE MIN FROM 1 INDEX:UNTIL[0->1] WE WILL HAVE SORTED
//AND WE WILL GO TILL N-2 AS WE ARE SWAPPING ELEMENTS IN PAIR SO LAST ELEMENT WILL NOT BE CHECKED seprately

#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int mini = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[mini]) {
                mini = j;
            }
        }

        swap(arr[i], arr[mini]);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    selection_sort(arr.data(), n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}