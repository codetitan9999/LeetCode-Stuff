class NumArray {
public:
    vector<int> segmentTree;
    int n;
    void bST(int i , int low , int high , vector<int> & nums) {
        if(low == high) {
            segmentTree[i] = nums[low];
            return;
        }
        int mid = low + (high - low) / 2;


        int left = 2 * i + 1;
        int right = 2 * i + 2;
        bST(left, low , mid , nums);
        bST(right , mid + 1 , high , nums);

        segmentTree[i] = segmentTree[left] + segmentTree[right];
    }


    void uST(int ind , int val , int i , int low , int high) {
        if(low == high) {
            segmentTree[i] = val;
            return;
        }

        int mid = low + (high - low) / 2;


        int left = 2 * i + 1;
        int right = 2 * i + 2;


        if(ind <= mid) {
            uST(ind , val , left , low , mid);
        } else {
            uST(ind , val , right , mid+1 , high);
        }

        segmentTree[i] = segmentTree[left] + segmentTree[right];
    }


    int gST(int left , int right , int i , int low , int high) {
        if(right < low || left > high) return 0;

        if(low >= left && high <= right) return segmentTree[i];


        int mid = low + (high - low) / 2;


        int l = 2 * i + 1;
        int r = 2 * i + 2;

        return gST(left , right , l , low , mid) + gST(left , right , r , mid+1 , high);
    }

    NumArray(vector<int>& nums) {
  
        int n = nums.size();
        segmentTree.resize(4*n+1 , 0);
        this->n = n;
        bST(0 , 0 , n - 1 , nums);
    }

    
    
    void update(int index, int val) {
        uST(index , val , 0 , 0 , n-1);
        
    }
    
    int sumRange(int left, int right) {
        return gST(left , right , 0 , 0 , n-1);
        
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */