//MERGE SORT:DIVIDE AND MERGE
//First divide divide divide if its odd element arrray :folow the same order big:small or small:big for ex:9 ->5:4 5 as 3:2 
//first start dividing until we find single element array and then start merging by doing comparison in each merge that
//portion get sorted
//instead of breaking down full array we will play with index
class Solution {
  public:
  
  void merge(vector<int> &arr,int low,int mid,int high){
      vector<int> temp;
      int left=low;
      int right=mid+1;
      while(left<=mid && right<=high){
          if(arr[left]<=arr[right]){
              temp.push_back(arr[left]);
              left++;
          }
          else{
              temp.push_back(arr[right]);
              right++;
          }
      }
      //add the remaing elements which are already sorted like when left half complted
      //it will exits while loop but we have raming elements on right
      while(left<=mid){
          temp.push_back(arr[left]);
          left++;
      }
      while(right<=high){
          temp.push_back(arr[right]);
          right++;
      }
      
      //adding the full merged and sorted elemnet of temp in original arr
      for(int i=low;i<=high;i++){
          arr[i]=temp[i-low];
      }
  }
    void mergeSort(vector<int>& arr, int l, int r) {
        if(l==r){
            return;
        }
        int mid=(l+r)/2;
        //[l...mid] and [mid+1,r]
        mergeSort(arr,l,mid);
        mergeSort(arr,mid+1,r);
        merge(arr,l,mid,r);
        
    }
};