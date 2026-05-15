//
// Created by davii on 2023-04-27.
//

#ifndef INS_SORT_INSERT_SORT_H
#define INS_SORT_INSERT_SORT_H
#include <vector>
#include <chrono>
#include <valarray>
#include <cassert>

/*int binarySearch (int a[], int item, int low, int high)
{
    if(high <= low )
        return (item > a[low]) ? (low + 1) : low;
        int mid = ( low + high ) / 2;

        if(item == a[mid])
            return mid + 1;
        if (item > a[mid])
            return binarySearch(a, item, mid +1 , high);
        return binarySearch(a, item, low, mid -1);
}*/




/*void insertionSort(std::vector<int>& arr){
    int n = arr.size();
    for(int i = 1; i < n ; i++){
        int kay = arr[i];
        /*int j = i-1;
        while (j >= 0 && arr[j] > kay){
            arr[j + 1 ] = arr[j];
            j--;
        }
        arr[j + 1] = kay;*/

        //det ta mindre tid att sortera med low och high
        /*int low = 0, high = i -1 ;
        while (low <= high){
            int mid = (low + high )/ 2;
            if(arr[mid] > kay){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        for ( int j = 0; j >= low ; j--){
            arr[j + 1] = arr[j];
        }
        arr[low] = kay;
    }
}*/

void insertion_sort(int *begin, int *end) { //O(n)
    for(int* i = begin + 1 ; i < end; i++){
        int  key = *i;
        int* j = i -1;
        while(j > begin && *j > key){
            *(j + 1) = *j;
            j--;
        }
        *(j + 1) = key;

    }

}





/*void insertion_sort(int* begin, int* end){
    for(int* i = begin; i <= end; i++){
        for(int* j = begin; j <= i ; j++){
            if(*j >*(j+1)){
                std::swap(*j, *(j + 1));
            }
        }
    }
}*/
//tidmätning



#endif //INS_SORT_INSERT_SORT_H
