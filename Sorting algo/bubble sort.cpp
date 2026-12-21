#include <bits/stdc++.h>
using namespace std;
//BUBBLE SORT:
//COMPARE THE ADJACENT ELEMENTS IF WE FOUND ANY INCONSITENCY WE WILL MOVE LARGEST ELEMENT TO LARGEST
//AT EVERY PASS ARRAY WILL BE SORTED FROM THE END AT EACH PASS LARGEST ELEMET WILL GO TO ITS POSTION
//AT 1ST PASS 0->N-1 AND N-1(LARGEST) :- 2ND PASS 0 ->N-2(SECOND LARGEST)
//OUR INNER LOOP WILL GO TILL I-1 AS WE ARE SWAPPING PAIR(comapring ajcen elemets) i with i+1 for last element it will go out of bond

#include <bits/stdc++.h>
using namespace std;

void bubble_sort(int arr[], int n) {
  for(int i=n-1;i>=0;i--) {

        for (int j = 0; j < i; j++) {
            if (arr[j] > arr[j+1]) {
                swap(arr[j],arr[j+1]);
            }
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

    bubble_sort(arr.data(), n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}