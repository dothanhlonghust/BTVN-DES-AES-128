#include <stdio.h>
#include "des.c"
#include "aes.c"

int main() {
    FILE *f = fopen("ket_qua.txt", "w");

    // Test vector DES
    char pt_des[] = "0123456789ABCDEF";
    char key_des[] = "133457799BBCDFF1";
    chay_des(pt_des, key_des, f);

    // Test vector AES-128 trong slide 42
    char pt_aes[] = "0123456789abcdeffedcba9876543210";
    char key_aes[] = "0f1571c947d9e8590cb7add6af7f6798";
    chay_aes(pt_aes, key_aes, f);

    fclose(f);
    printf("\nDa luu ket qua vao file ket_qua.txt\n");
    return 0;
}