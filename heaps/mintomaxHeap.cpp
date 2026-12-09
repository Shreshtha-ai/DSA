#include<bits/stdc++.h>
using namespace std;


void heapify(vector<int>& heap, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && heap[left] > heap[largest]) {
        largest = left;
    }
    if (right < n && heap[right] > heap[largest]) {
        largest = right;
    }

    if (largest != i) {
        swap(heap[i], heap[largest]);
        heapify(heap, n, largest);
    }
}
void convertMinToMaxHeap(vector<int>& heap){
    int n = heap.size();
    for(int i=n/2-1;i>=0;i--){
        heapify(heap,n,i);
    }
}

int main() {
    vector<int> heap = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};
    
    convertMinToMaxHeap(heap);
    
    for (int val : heap) {
        cout << val << " ";
    }
    // Output: 20 18 10 12 9 9 3 5 6 8
    return 0;
}