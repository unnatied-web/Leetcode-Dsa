class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int areacurr=0;
        int areamax=0;
        int left=0, right =height.size()-1;

        while(left<right){
            areacurr=(right-left)*min(height[left], height[right]);
            if(areacurr>areamax){
                areamax= areacurr;
            }
            if(height[left]<height[right]) left++;
            else right--;

        }
        return areamax;
    }
};