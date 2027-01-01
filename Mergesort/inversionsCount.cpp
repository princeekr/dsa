class Solution {
public:
    int count;
    void merge2(vector<int>& a, vector<int>& b, vector<int>& c){
        int i = 0, j = 0, k = 0;

        while(i < a.size() && j < b.size()){
            if(a[i] > b[j]){
                c[k] = b[j];
                k++;
                j++;
            }
            else{
                c[k] = a[i];
                k++;
                i++;
            }
        }

        while(i < a.size()){
            c[k] = a[i];
            k++;
            i++;
        }

        while(j < b.size()){
            c[k] = b[j];
            k++;
            j++;
        }
    }

    int inversions(vector<int> a, vector<int> b){
        int i = 0, j = 0, cnt = 0;
        int m = a.size();
        int n = b.size();
        while(i < m && j < n){
            if((long long)a[i] > 2*(long long)b[j]){
                cnt += (m-i);
                j++;
            }
            else i++;
        }
        return cnt;
    }

    void mergeSort(vector<int>& arr){
        int n = arr.size();
        if(n==1) return;
        vector<int> a(n/2);
        vector<int> b(n-n/2);

        int idx = 0;
        for(int i=0;i<n/2;i++){
            a[i] = arr[idx++];
        }
        for(int i=0;i<n-n/2;i++){
            b[i] = arr[idx++];
        }

        mergeSort(a);
        mergeSort(b);
        count += inversions(a, b);
        merge2(a, b, arr);
    }

    int reversePairs(vector<int>& arr) {
        count = 0;
        mergeSort(arr);
        return count;
    }
};