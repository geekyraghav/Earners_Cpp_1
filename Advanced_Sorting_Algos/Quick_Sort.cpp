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
    void quicksort(vector<int>& arr, int lo, int hi){
        if(lo >= hi) return;
        int pi = partition(arr,lo,hi);
        quicksort(arr,lo,pi-1);
        quicksort(arr,pi+1,hi);
    }
    vector<int> sortArray(vector<int>& arr) {
        int n = arr.size();
        quicksort(arr,0,n-1);
        return arr;
    }
};
