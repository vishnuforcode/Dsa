class Solution {
public:

    void heapify(vector<int>&nums , int size , int i){
        int leftChild = 2*i+1 ;
        int rightChild = 2*i+2 ;
        int largest = i ;

        if(leftChild < size && nums[largest]< nums[leftChild]){
            largest = leftChild;
        }
        if(rightChild < size && nums[largest]< nums[rightChild]){
            largest = rightChild ;
        }

        if(largest != i){
            swap(nums[i],nums[largest]);
            heapify(nums  , size , largest);
        }

    }

    void heapSort(vector<int>&nums ,int k){
        int n = nums.size();

        if(n <= 1) return ;

        for(int i = n/2 -1 ; i >= 0 ; i--){
            heapify(nums , n, i);
        }

        for(int i = n-1 ; i >= n-k ;i--){
            swap(nums[0],nums[i]) ;
            heapify(nums , i , 0);
        }


    }
    int findKthLargest(vector<int>& nums, int k) {
        heapSort(nums,k);
        return nums[nums.size()-k];
    }
};