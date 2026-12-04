/* #include <iostream>
using namespace std;

int main() {
    int arr[]={10,33,17,22,3,1,0};
    int n =sizeof(arr)/sizeof(arr[0]);


     for(int i=0; i<n ; i++){
        for(int j=0; j<n-1-i ; j++){

            if(arr[j]>arr[j+1]){

                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

      for(int i=0; i<n ; i++){
          cout<<arr[i]<<" ";
      }


    return 0;
}




#include <iostream>
using namespace std;


void bubble_sort(int arr[],int n){

    for(int i=0; i<n ; i++){
        for(int j=0; j<n-1-i ; j++){

            if(arr[j]>arr[j+1]){

                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

      for(int i=0; i<n ; i++){
          cout<<arr[i]<<" ";
      }

}

int main() {
    int arr[]={10,33,17,22,3,1,0};
    int n =sizeof(arr)/sizeof(arr[0]);

    bubble_sort(arr,n);



    return 0;
}





#include <iostream>
using namespace std;

struct BubbleSort {
    int arr[7] = {10, 33, 17, 22, 3, 1, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    void bubble_sort() {
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {

                if (arr[j] > arr[j + 1]) {

                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }


        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    BubbleSort b;
    b.bubble_sort();
    return 0;
}






#include <iostream>
using namespace std;

struct BubbleSort {
    int arr[7] = {10, 33, 17, 22, 3, 1, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    void bubble_sort(BubbleSort *b) {

        for (int i = 0; i < b->n - 1; i++) {
            for (int j = 0; j < b->n - 1 - i; j++) {
                if (b->arr[j] > b->arr[j + 1]) {
                    int temp = b->arr[j];
                    b->arr[j] = b->arr[j + 1];
                    b->arr[j + 1] = temp;
                }
            }
        }


        for (int i = 0; i < b->n; i++) {
            cout << b->arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    BubbleSort b;
    BubbleSort* ptr = &b;

    ptr->bubble_sort(ptr);
    return 0;
}
