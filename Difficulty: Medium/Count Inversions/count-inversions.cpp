class Solution {
public:
    long long merge(vector<int>& arr, int low, int mid, int high) {
        vector<int> temp;
        int i= low;
        int j= mid+ 1;
        long long count= 0;

        while(i<= mid && j<= high){
            if(arr[i]<=arr[j]){
                temp.push_back(arr[i]);
                i++;
            }
            else{
                temp.push_back(arr[j]);
                count+= (mid-i+1);
                j++;
            }
        }

        while(i<= mid){
            temp.push_back(arr[i]);
            i++;
        }

        while(j<= high){
            temp.push_back(arr[j]);
            j++;
        }

        for(int k=0; k<temp.size(); k++){
            arr[low+ k]= temp[k];
        }

        return count;
    }

    long long mergeSort(vector<int>& arr, int low, int high){
        long long count=0;

        if(low>= high) return count;

        int mid= low+(high-low)/2;

        count+= mergeSort(arr, low, mid);
        count+= mergeSort(arr, mid + 1, high);
        count+= merge(arr, low, mid, high);

        return count;
    }

    long long int inversionCount(vector<int>& arr) {
        return mergeSort(arr, 0, arr.size()-1);
    }
};
