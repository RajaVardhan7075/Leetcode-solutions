class Solution {
    public boolean containsDuplicate(int[] nums) {
       HashSet<Integer> Num = new HashSet<>();
       for(int num:nums){
        if(!Num.add(num)){
            return true;
        }
       }return false;
    }
}
