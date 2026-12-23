class Solution {
public:
    int partition(vector<int>& arr, int lo, int hi){
        int pivot = lo + rand() % (hi - lo + 1);
        swap(arr[lo],arr[pivot]);
        int i = lo + 1, j = hi;
        while(i <= j){
            if(arr[i] <= arr[lo]) i++;
            if(i > j) break;
            if(arr[j] >= arr[lo]) j--;
            if(i > j) break;
            if(arr[i] > arr[lo] && arr[j] < arr[lo]){
                swap(arr[i],arr[j]);
                i++;
                j--;
            }
        }
        swap(arr[lo],arr[j]);
        return j;
    }
    int quicksort(vector<int>& arr, int lo, int hi, int& idx){
        int pi = partition(arr,lo,hi);
        if(pi > idx) return quicksort(arr,lo,pi-1,idx);
        else if(pi < idx) return quicksort(arr,pi+1,hi,idx);
        else return arr[pi];
    }
    int findKthLargest(vector<int>& arr, int k) {
        // kth largest is (n-k+1)th smallest which means n-k idx
        int n = arr.size();
        int idx = n-k;
        return quicksort(arr,0,n-1,idx);
    }
};
