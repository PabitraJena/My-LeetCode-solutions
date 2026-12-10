// 190. Reverse Bits

int reverseBits(int n) {
    if (n == 0){
        return 0;
    }

    int arr[32];
    for (int b = 0; b < 32; b++){
        arr[b] = n % 2;
        n /= 2;
    }

    int ans = 0;
    for (int b = 0; b < 32; b++){
        ans = ans * 2 + arr[b];
    }

    return ans;
}