// 231. Power of Two

bool isPowerOfTwo(int n) {

    if (n <= 0){
        return false;
    }

    int count = 0;
    while (n!= 0){
        n = n & (n - 1);
        count++;
    }

    return (count == 1);
}