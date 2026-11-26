#include<bits/stdc++.h>
using namespace std;

class heap{
    public:
    int  arr[50];
    int size = 0;

    heap(){
        arr[0] = -1;
        size = 0;
    }
    void insert(int val){
       size = size + 1;
       int index = size; //end position pe add
       arr[index] = val;

       while(index > 1){
        int parent = index/2;
        if(arr[parent] < arr[index]){
            swap(arr[parent],arr[index]);
            index = parent;
        }else{
            return;
        }
       }
    }

    void print(){
        for(int i =1;i<=size;i++){
            cout<<arr[i]<<" ";
        }
    }

    void deletee(){
        if(size == 0){
        cout<<"Nothing to delete";
        return;
        }
        // put last element into first index
        arr[1] = arr[size];

        // remove last element
        size--; //bcz ek node delete hua

        // take root node to its correct position
        int i = 1;
        while(i < size){
           int left = 2 * i; // leftindex
           int right = 2 * i + 1; // rightindex
           if(left < size && arr[i] < arr[left]){
            swap(arr[i],arr[left]);
            i = left;
           }else if(right < size && arr[i] < arr[right]){
            swap(arr[i],arr[right]);
            i = right;
           }else{
            return;
           }

        }
    }
};
int main(){
heap h;
h.insert(50);
h.insert(55);
h.insert(53);
h.insert(52);
h.insert(54);
h.deletee();
h.print();
return 0;
}
