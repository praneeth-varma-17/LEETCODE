int bit(int a){
    if(a == 0){
        return 0;
    }
    if(a & 1){
        return 1;
    }
    return 0;
}

int hammingDistance(int x, int y) {

    int count = 0;
    for(int i = 0; i < 32; i++){
        int o = bit(x);
        int t = bit(y);
        if(o != t){
            count++;
        }
        x = x >> 1;
        y = y >> 1;

    }

    return count;
}