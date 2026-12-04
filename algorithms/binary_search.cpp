#include <iostream>

using namespace std;

struct Search {
    int arr[10] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int size = 10;
    int searchnum;

    int binarySearch() {
        int l = 0;
        int r = size - 1;

        while (l <= r) {
            int mid =  l + (r - l) / 2;

            if (arr[mid] == searchnum) {
                return mid;
            } else if (arr[mid] < searchnum) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return -1;
    }
};

int main() {
    Search s;

    cout << "ENTER THE NUMBER THAT YOU WANT TO SEARCH: ";
    cin >> s.searchnum;

    int result = s.binarySearch();

    if (result != -1) {
        cout << "Number " << s.searchnum << " found at index " << result << "." << endl;
    } else {
        cout << "Number " << s.searchnum << " not found in the array." << endl;
    }

    return 0;
}
