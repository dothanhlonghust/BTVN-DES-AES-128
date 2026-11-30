// Cac bang hoan vi theo slide 17
int IP[64] = {
    58, 50, 42, 34, 26, 18, 10, 2,
    60, 52, 44, 36, 28, 20, 12, 4,
    62, 54, 46, 38, 30, 22, 14, 6,
    64, 56, 48, 40, 32, 24, 16, 8,
    57, 49, 41, 33, 25, 17, 9,  1,
    59, 51, 43, 35, 27, 19, 11, 3,
    61, 53, 45, 37, 29, 21, 13, 5,
    63, 55, 47, 39, 31, 23, 15, 7
};

int IP_INV[64] = {
    40, 8, 48, 16, 56, 24, 64, 32,
    39, 7, 47, 15, 55, 23, 63, 31,
    38, 6, 46, 14, 54, 22, 62, 30,
    37, 5, 45, 13, 53, 21, 61, 29,
    36, 4, 44, 12, 52, 20, 60, 28,
    35, 3, 43, 11, 51, 19, 59, 27,
    34, 2, 42, 10, 50, 18, 58, 26,
    33, 1, 41, 9,  49, 17, 57, 25
};

int E[48] = {
    32, 1,  2,  3,  4,  5,
    4,  5,  6,  7,  8,  9,
    8,  9,  10, 11, 12, 13,
    12, 13, 14, 15, 16, 17,
    16, 17, 18, 19, 20, 21,
    20, 21, 22, 23, 24, 25,
    24, 25, 26, 27, 28, 29,
    28, 29, 30, 31, 32, 1
};

int P[32] = {
    16, 7,  20, 21, 29, 12, 28, 17,
    1,  15, 23, 26, 5,  18, 31, 10,
    2,  8,  24, 14, 32, 27, 3,  9,
    19, 13, 30, 6,  22, 11, 4,  25
};

int PC1[56] = {
    57, 49, 41, 33, 25, 17, 9,
    1,  58, 50, 42, 34, 26, 18,
    10, 2,  59, 51, 43, 35, 27,
    19, 11, 3,  60, 52, 44, 36,
    63, 55, 47, 39, 31, 23, 15,
    7,  62, 54, 46, 38, 30, 22,
    14, 6,  61, 53, 45, 37, 29,
    21, 13, 5,  28, 20, 12, 4
};

int PC2[48] = {
    14, 17, 11, 24, 1,  5,
    3,  28, 15, 6,  21, 10,
    23, 19, 12, 4,  26, 8,
    16, 7,  27, 20, 13, 2,
    41, 52, 31, 37, 47, 55,
    30, 40, 51, 45, 33, 48,
    44, 49, 39, 56, 34, 53,
    46, 42, 50, 36, 29, 32
};

int DICH_TRAI[16] = {1, 1, 2, 2, 2, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 1};

int SBOX[8][4][16] = {
    {{14, 4, 13, 1, 2, 15, 11, 8, 3, 10, 6, 12, 5, 9, 0, 7},
     {0, 15, 7, 4, 14, 2, 13, 1, 10, 6, 12, 11, 9, 5, 3, 8},
     {4, 1, 14, 8, 13, 6, 2, 11, 15, 12, 9, 7, 3, 10, 5, 0},
     {15, 12, 8, 2, 4, 9, 1, 7, 5, 11, 3, 14, 10, 0, 6, 13}},

    {{15, 1, 8, 14, 6, 11, 3, 4, 9, 7, 2, 13, 12, 0, 5, 10},
     {3, 13, 4, 7, 15, 2, 8, 14, 12, 0, 1, 10, 6, 9, 11, 5},
     {0, 14, 7, 11, 10, 4, 13, 1, 5, 8, 12, 6, 9, 3, 2, 15},
     {13, 8, 10, 1, 3, 15, 4, 2, 11, 6, 7, 12, 0, 5, 14, 9}},

    {{10, 0, 9, 14, 6, 3, 15, 5, 1, 13, 12, 7, 11, 4, 2, 8},
     {13, 7, 0, 9, 3, 4, 6, 10, 2, 8, 5, 14, 12, 11, 15, 1},
     {13, 6, 4, 9, 8, 15, 3, 0, 11, 1, 2, 12, 5, 10, 14, 7},
     {1, 10, 13, 0, 6, 9, 8, 7, 4, 15, 14, 3, 11, 5, 2, 12}},

    {{7, 13, 14, 3, 0, 6, 9, 10, 1, 2, 8, 5, 11, 12, 4, 15},
     {13, 8, 11, 5, 6, 15, 0, 3, 4, 7, 2, 12, 1, 10, 14, 9},
     {10, 6, 9, 0, 12, 11, 7, 13, 15, 1, 3, 14, 5, 2, 8, 4},
     {3, 15, 0, 6, 10, 1, 13, 8, 9, 4, 5, 11, 12, 7, 2, 14}},

    {{2, 12, 4, 1, 7, 10, 11, 6, 8, 5, 3, 15, 13, 0, 14, 9},
     {14, 11, 2, 12, 4, 7, 13, 1, 5, 0, 15, 10, 3, 9, 8, 6},
     {4, 2, 1, 11, 10, 13, 7, 8, 15, 9, 12, 5, 6, 3, 0, 14},
     {11, 8, 12, 7, 1, 14, 2, 13, 6, 15, 0, 9, 10, 4, 5, 3}},

    {{12, 1, 10, 15, 9, 2, 6, 8, 0, 13, 3, 4, 14, 7, 5, 11},
     {10, 15, 4, 2, 7, 12, 9, 5, 6, 1, 13, 14, 0, 11, 3, 8},
     {9, 14, 15, 5, 2, 8, 12, 3, 7, 0, 4, 10, 1, 13, 11, 6},
     {4, 3, 2, 12, 9, 5, 15, 10, 11, 14, 1, 7, 6, 0, 8, 13}},

    {{4, 11, 2, 14, 15, 0, 8, 13, 3, 12, 9, 7, 5, 10, 6, 1},
     {13, 0, 11, 7, 4, 9, 1, 10, 14, 3, 5, 12, 2, 15, 8, 6},
     {1, 4, 11, 13, 12, 3, 7, 14, 10, 15, 6, 8, 0, 5, 9, 2},
     {6, 11, 13, 8, 1, 4, 10, 7, 9, 5, 0, 15, 14, 2, 3, 12}},

    {{13, 2, 8, 4, 6, 15, 11, 1, 10, 9, 3, 14, 5, 0, 12, 7},
     {1, 15, 13, 8, 10, 3, 7, 4, 12, 5, 6, 11, 0, 14, 9, 2},
     {7, 11, 4, 1, 9, 12, 14, 2, 0, 6, 10, 13, 15, 3, 5, 8},
     {2, 1, 14, 7, 4, 10, 8, 13, 15, 12, 9, 0, 3, 5, 6, 11}}
};

void hex_sang_bin(char hex[], int bin[]) {
    int i, j, val;
    for (i = 0; i < 16; i++) {
        if (hex[i] >= '0' && hex[i] <= '9') {
            val = hex[i] - '0';
        } else if (hex[i] >= 'A' && hex[i] <= 'F') {
            val = hex[i] - 'A' + 10;
        } else {
            val = hex[i] - 'a' + 10;
        }
        for (j = 0; j < 4; j++) {
            bin[i * 4 + j] = (val >> (3 - j)) & 1;
        }
    }
}

void in_hex(int bin[], int so_bit, FILE *f) {
    int i, val;
    for (i = 0; i < so_bit; i += 4) {
        val = bin[i] * 8 + bin[i + 1] * 4 + bin[i + 2] * 2 + bin[i + 3];
        printf("%X", val);
        fprintf(f, "%X", val);
    }
}

void hoan_vi(int dau_vao[], int dau_ra[], int bang[], int kich_thuoc) {
    int i;
    for (i = 0; i < kich_thuoc; i++) {
        dau_ra[i] = dau_vao[bang[i] - 1];
    }
}

void dich_trai(int mang[], int so_buoc) {
    int i, b, tam;
    for (b = 0; b < so_buoc; b++) {
        tam = mang[0];
        for (i = 0; i < 27; i++) {
            mang[i] = mang[i + 1];
        }
        mang[27] = tam;
    }
}

void tao_16_khoa(int key_bin[], int ds_khoa[16][48]) {
    int key_56[56], C[28], D[28], CD[56];
    int i, vong;
    hoan_vi(key_bin, key_56, PC1, 56);
    
    for (i = 0; i < 28; i++) {
        C[i] = key_56[i];
        D[i] = key_56[i + 28];
    }
    
    for (vong = 0; vong < 16; vong++) {
        dich_trai(C, DICH_TRAI[vong]);
        dich_trai(D, DICH_TRAI[vong]);
        for (i = 0; i < 28; i++) {
            CD[i] = C[i];
            CD[i + 28] = D[i];
        }
        hoan_vi(CD, ds_khoa[vong], PC2, 48);
    }
}

void ham_f(int R[], int k_vong[], int kq_f[]) {
    int R_mo_rong[48], sau_xor[48], sbox_out[32];
    int i, j, hang, cot, gia_tri;
    
    hoan_vi(R, R_mo_rong, E, 48);
    for (i = 0; i < 48; i++) {
        sau_xor[i] = R_mo_rong[i] ^ k_vong[i];
    }
    
    for (i = 0; i < 8; i++) {
        hang = sau_xor[i * 6] * 2 + sau_xor[i * 6 + 5];
        cot = sau_xor[i * 6 + 1] * 8 + sau_xor[i * 6 + 2] * 4 + sau_xor[i * 6 + 3] * 2 + sau_xor[i * 6 + 4];
        gia_tri = SBOX[i][hang][cot];
        for (j = 0; j < 4; j++) {
            sbox_out[i * 4 + j] = (gia_tri >> (3 - j)) & 1;
        }
    }
    hoan_vi(sbox_out, kq_f, P, 32);
}

void chay_des(char pt_hex[], char key_hex[], FILE *f) {
    int pt_bin[64], key_bin[64], sau_ip[64];
    int L[32], R[32], L_cu[32], R_cu[32], kq_f[32];
    int ds_khoa[16][48];
    int truoc_ip_nguoc[64], ct_bin[64];
    int i, vong;

    printf("=== CHAY THUAT TOAN DES ===\n");
    fprintf(f, "=== CHAY THUAT TOAN DES ===\n");
    printf("Plaintext: %s\nKey: %s\n", pt_hex, key_hex);
    fprintf(f, "Plaintext: %s\nKey: %s\n", pt_hex, key_hex);

    hex_sang_bin(pt_hex, pt_bin);
    hex_sang_bin(key_hex, key_bin);

    tao_16_khoa(key_bin, ds_khoa);
    hoan_vi(pt_bin, sau_ip, IP, 64);

    for (i = 0; i < 32; i++) {
        L[i] = sau_ip[i];
        R[i] = sau_ip[i + 32];
    }

    printf("Sau IP: L0 = "); fprintf(f, "Sau IP: L0 = ");
    in_hex(L, 32, f);
    printf(", R0 = "); fprintf(f, ", R0 = ");
    in_hex(R, 32, f);
    printf("\n"); fprintf(f, "\n");

    for (vong = 0; vong < 16; vong++) {
        for (i = 0; i < 32; i++) {
            L_cu[i] = L[i];
            R_cu[i] = R[i];
        }
        for (i = 0; i < 32; i++) {
            L[i] = R_cu[i];
        }
        ham_f(R_cu, ds_khoa[vong], kq_f);
        for (i = 0; i < 32; i++) {
            R[i] = L_cu[i] ^ kq_f[i];
        }

        printf("Vong %2d: K=", vong + 1); fprintf(f, "Vong %2d: K=", vong + 1);
        in_hex(ds_khoa[vong], 48, f);
        printf(" | L="); fprintf(f, " | L=");
        in_hex(L, 32, f);
        printf(" | R="); fprintf(f, " | R=");
        in_hex(R, 32, f);
        printf("\n"); fprintf(f, "\n");
    }

    for (i = 0; i < 32; i++) {
        truoc_ip_nguoc[i] = R[i];
        truoc_ip_nguoc[i + 32] = L[i];
    }
    hoan_vi(truoc_ip_nguoc, ct_bin, IP_INV, 64);

    printf("Ciphertext cuoi cung: "); fprintf(f, "Ciphertext cuoi cung: ");
    in_hex(ct_bin, 64, f);
    printf("\n\n"); fprintf(f, "\n\n");
}