bool isPalindrome(int x) {
    int dup = x;
    long int revNum = 0;
    while(x>0){
        int id = x % 10;
        revNum = (revNum * 10) + id;
        x = x/10;
    }
    if(revNum == dup)
        return true;
    else
        return false;
}