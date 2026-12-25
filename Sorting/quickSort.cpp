/*
1. we find the pivot ele idx
2. we arrange the ele in array such that, ele smaller than pivot ele goes left and ele greater than pivot ele goes right
3. basically we place pivot at right place
4. the we apply quicksort over remaining array using pivot idx --> quicksort(arr, lo, p-1); quicksort(arr, p+1, hi);
*/

class Solution {
public:
    int partition(vector<int>& arr, int lo, int hi){
        int pivot = lo + rand() % (hi - lo + 1);  //randomly selects a pivot idx
        swap(arr[lo], arr[pivot]);   //swap random idx ele with first ele
        int i = lo+1, j = hi;
        while(i <= j){
            if(arr[i] <= arr[lo]) i++;
            if(i > j) break;
            if(arr[j] >= arr[lo]) j--;
            if(i > j) break;
            if(arr[i] > arr[lo] && arr[j] < arr[lo]){
                swap(arr[i], arr[j]);
                i++;
                j--;
            }
        }
        swap(arr[lo], arr[j]);  //at last swap the first ele with pivot ele to move pivot ele at right place
        return j;
    }
    void quicksort(vector<int>& arr, int lo, int hi){
        if(lo>=hi) return;
        int p = partition(arr, lo, hi);
        quicksort(arr, lo, p-1);
        quicksort(arr, p+1, hi);
    }
    vector<int> sortArray(vector<int>& arr) {
        int n = arr.size();
        quicksort(arr, 0, n-1);
        return arr;
    }
};