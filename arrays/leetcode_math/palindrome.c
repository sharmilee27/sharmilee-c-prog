bool isPalindrome(int x) {
    if(x<0) return false;
    if(x>=0&&x<10) return true;
    if(x%10==0&&x!=0) return false;
    long long rev=0;
    int x1=x;
    while(x){
        int a=x%10;
        rev=rev*10+a;
        x=x/10;
    }
    return rev==x1;
}
