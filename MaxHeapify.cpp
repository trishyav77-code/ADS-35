#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void MaxHeapify(vector<int>&A,int i,int n){
    while(2*i+1<n){//does the left child exist
        int M=2*i+1;//maximum is the left most child
        if(M+1<n){//does the right child exist
            if(A[M+1]>A[M]){//which one gretaer left or right most child
                M=M+1;

            }
        }
            if(A[M]>A[i]){
                swap(A[M],A[i]);
                i=M;
                
            }
            else{
                break;
                
            }
        }
    }


void BuildMaxHeap(vector<int>&A,int n){
    for(int i=(n-2)/2;i>=0;i--)
    {
        MaxHeapify(A,i,n);
    }
}
void heapSort(vector<int>& A, int n) {
    BuildMaxHeap(A, n);
    for (int j=n-1; j>=1; j--) {
        swap(A[0], A[j]);
        MaxHeapify(A, 0, j);
    }
}
int main(){
    vector<int>arr;
    arr.push_back(100);
    arr.push_back(50);
    arr.push_back(300);
    arr.push_back(200);
    arr.push_back(40);
    arr.push_back(20);
    arr.push_back(400);
    arr.push_back(10);
    BuildMaxHeap(arr,arr.size());
    cout<<"Max Heap: ";
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    heapSort(arr,arr.size());
    cout<<"Sorted Array: ";
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    return 0;
} 



