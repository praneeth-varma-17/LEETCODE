int count(int n){
    if(n == 0){
        return 0;
    }
    int count = 0;
    while(n != 0){
        count++;
        n = n >> 1;
    }
    return count;
}

int findComplement(int num) {
    int x = count(num);

    int m = 0;

    while(x != 0){
        m = m << 1;

        m = m | 1;

        x = x-1;
    }

    int y = num ^ m;

    return y;
}