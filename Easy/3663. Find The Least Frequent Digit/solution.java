class Solution {
    public int getLeastFrequentDigit(int n) {
       int[] frq=new int[10];
       while(n>0){
        frq[n%10]++;
        n/=10;
       }
       int ans=-1;
       for(int i=0;i<10;i++){
        if(frq[i]>0 && (ans==-1||frq[i]<frq[ans])){
            ans=i;
        }
       }return ans;
    }
}
