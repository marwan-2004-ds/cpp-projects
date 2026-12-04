/* #include <iostream>
using namespace std;

#define SIZE 5


void insertionSort(int arr[], int size) {
    for (int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}


void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int initialArr[SIZE] = {111, 5, 18, 5, 6};
    int size = SIZE;

    cout << "ARRAY BEFORE SORT: ";
    printArray(initialArr, size);

    insertionSort(initialArr, size);

    cout << "ARRAY AFTER: ";
    printArray(initialArr, size);

    return 0;
}*/






/* #include <iostream>
using namespace std;

#define SIZE 5

struct Arrayinsert {

    int initialArr[SIZE] = {111, 22, 18, 5, 6};
    int size = SIZE;

    void insertionSort() {
        for (int i = 1; i < size; i++) {
            int key = initialArr[i];
            int j = i - 1;

            while (j >= 0 && initialArr[j] > key) {
                initialArr[j + 1] = initialArr[j];
                j--;
            }
            initialArr[j + 1] = key;
        }
    }

    void printArray() {
        for (int i = 0; i < size; i++) {
            cout << initialArr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Arrayinsert in;

    cout << "ARRAY BEFORE: ";
    in.printArray();

    in.insertionSort();

    cout << "ARRAY AFTER: ";
    in.printArray();

    return 0;
}
*/




/* #include<iostream>
using namespace std;
#define size 5

struct sort {
	void insertion_sort(sort*s) {
		int arr[size] = { 5,2,9,1,5 };
		cout << "Array before sorting : " << endl;
		for (int i = 0;i < size;i++) {
			cout << arr[i] << " ";
		}
		cout << endl;
		for (int i = 1;i < size;i++) {
			int key = arr[i];
			int j = i - 1;
			while (j >= 0 && arr[j] > key) {
				arr[j + 1] = arr[j];
				j = j - 1;
			}
			arr[j + 1] = key;
		}
		cout << "Array after sorting : " << endl;
		for (int i = 0;i < size;i++) {
			cout << arr[i] << " ";
		}
	}
};
int main() {
	sort s;
	sort* ptr = &s;
	pt->insertion_sort(ptr);

	return 0;
}*/
