//pick a pivot(any element can be fir mid any[take fisrt element genrally]) and place it in it correct postion in sorted array
//pivot is already at correct postion on sorted array
//around the pivot place smaller elements to left and larger elements to right
//on the left and right half again apply the same logic pick a elemet->place it on correct postion and around that pivot put smaller
//on left and larger elmenet on right
//to move the pivot at it correct place that it can be in sortted array to this
//take two pointers i on left and j on right for left pointer check if its graeter than pivot if not keep moving if yes stop
//for right pointer check if it less than pivot if found swap on both find do a swap until i corsses j and after that
//you will find two portion one portion which is smaller than pivot and one that is greatre than pivot
//at the place where you stopped i corssed j put the pivot at that postion:this is correct postion of pivot 
//and that pivot elemet is PARTITION between the left and right and and recurcsily apply quck sort on both left and right
class Solution {
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        if(low<high){ //if atlest it has more than one lement else waste of energy
        int partionindex=partition(arr,low,high);
        quickSort(arr,low,partionindex-1);
        quickSort(arr,partionindex+1,high);
            
        }
        
    }

    int partition(vector<int>& arr, int low, int high) {
        int pivot=arr[low];
        int i=low;
        int j=high;
        while(i<j){
            //move until we find greater element in i and smaller element in j if foound swap
           while (i <= high - 1 && arr[i] <= pivot) {
                        i++;
                    }

                    while (j >= low + 1 && arr[j] > pivot) {
                        j--;
                    }
            //it i has not crossed j then swap
            if(i<j){
                swap(arr[i],arr[j]);
            }
        }
        
        //at last put pivot at coorect postion
        swap(arr[low],arr[j]);
        
        return j;
        
        
    }
};