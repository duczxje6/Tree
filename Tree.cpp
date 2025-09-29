#include <iostream>
using namespace std;

struct List {
    int size;  
    int a[] ;

    List() {
    size = 0;
}
    
    List(int n, int arr[]) {
        size = n;
        for (int i = 0; i < n; i++) {
            a[i] = arr[i];
        }
    }

    void deletE_Tree(){
        swap(a[0], a[size-1]);
        size --;
        for (int i=0; 2*i+1<size ;i++){
            if (a[i] > a[2*i+1]){
                swap (a[i], a[2*i+1]);
            }
            else if (a[i] > a[2*i+2]){
                swap (a[i], a[2*i+2]);
            }
       }
    }

    void insert_Tree(int x){
        size++;
        a[size-1] = x;
        for (int i = size-1; i> 0  ;i = (i-1)/2){
            if (a[i] < a[(i-1)/2]){
                swap(a[i], a[(i-1)/2]);
            }
            else break;
        }
    }
    
    void printArray(){
    int i;
    for (i=0; i < size; i++)
        cout<<a[i]<<" ";
    }
};
