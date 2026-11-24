# Bang S-box AES theo slide 38
SBOX = [
    0x63, 0x7c, 0x77, 0x7b, 0xf2, 0x6b, 0x6f, 0xc5, 0x30, 0x01, 0x67, 0x2b, 0xfe, 0xd7, 0xab, 0x76,
    0xca, 0x82, 0xc9, 0x7d, 0xfa, 0x59, 0x47, 0xf0, 0xad, 0xd4, 0xa2, 0xaf, 0x9c, 0xa4, 0x72, 0xc0,
    0xb7, 0xfd, 0x93, 0x26, 0x36, 0x3f, 0xf7, 0xcc, 0x34, 0xa5, 0xe5, 0xf1, 0x71, 0xd8, 0x31, 0x15,
    0x04, 0xc7, 0x23, 0xc3, 0x18, 0x96, 0x05, 0x9a, 0x07, 0x12, 0x80, 0xe2, 0xeb, 0x27, 0xb2, 0x75,
    0x09, 0x83, 0x2c, 0x1a, 0x1b, 0x6e, 0x5a, 0xa0, 0x52, 0x3b, 0xd6, 0xb3, 0x29, 0xe3, 0x2f, 0x84,
    0x53, 0xd1, 0x00, 0xed, 0x20, 0xfc, 0xb1, 0x5b, 0x6a, 0xcb, 0xbe, 0x39, 0x4a, 0x4c, 0x58, 0xcf,
    0xd0, 0xef, 0xaa, 0xfb, 0x43, 0x4d, 0x33, 0x85, 0x45, 0xf9, 0x02, 0x7f, 0x50, 0x3c, 0x9f, 0xa8,
    0x51, 0xa3, 0x40, 0x8f, 0x92, 0x9d, 0x38, 0xf5, 0xbc, 0xb6, 0xda, 0x21, 0x10, 0xff, 0xf3, 0xd2,
    0xcd, 0x0c, 0x13, 0xec, 0x5f, 0x97, 0x44, 0x17, 0xc4, 0xa7, 0x7e, 0x3d, 0x64, 0x5d, 0x19, 0x73,
    0x60, 0x81, 0x4f, 0xdc, 0x22, 0x2a, 0x90, 0x88, 0x46, 0xee, 0xb8, 0x14, 0xde, 0x5e, 0x0b, 0xdb,
    0xe0, 0x32, 0x3a, 0x0a, 0x49, 0x06, 0x24, 0x5c, 0xc2, 0xd3, 0xac, 0x62, 0x91, 0x95, 0xe4, 0x79,
    0xe7, 0xc8, 0x37, 0x6d, 0x8d, 0xd5, 0x4e, 0xa9, 0x6c, 0x56, 0xf4, 0xea, 0x65, 0x7a, 0xae, 0x08,
    0xba, 0x78, 0x25, 0x2e, 0x1c, 0xa6, 0xb4, 0xc6, 0xe8, 0xdd, 0x74, 0x1f, 0x4b, 0xbd, 0x8b, 0x8a,
    0x70, 0x3e, 0xb5, 0x66, 0x48, 0x03, 0xf6, 0x0e, 0x61, 0x35, 0x57, 0xb9, 0x86, 0xc1, 0x1d, 0x9e,
    0xe1, 0xf8, 0x98, 0x11, 0x69, 0xd9, 0x8e, 0x94, 0x9b, 0x1e, 0x87, 0xe9, 0xce, 0x55, 0x28, 0xdf,
    0x8c, 0xa1, 0x89, 0x0d, 0xbf, 0xe6, 0x42, 0x68, 0x41, 0x99, 0x2d, 0x0f, 0xb0, 0x54, 0xbb, 0x16
]

RC = [0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80, 0x1b, 0x36]

# Nhan voi 2 tren GF(2^8)
def nhan_2(x):
    bit_dau = (x >> 7) & 1
    kq = (x << 1) & 0xff
    if bit_dau == 1:
        kq = kq ^ 0x1b
    return kq

# Nhan voi 3 tren GF(2^8)
def nhan_3(x):
    return nhan_2(x) ^ x

def sub_bytes(state):
    for hang in range(4):
        for cot in range(4):
            state[hang][cot] = SBOX[state[hang][cot]]

def shift_rows(state):
    # Hang 1 dich 1
    state[1] = [state[1][1], state[1][2], state[1][3], state[1][0]]
    # Hang 2 dich 2
    state[2] = [state[2][2], state[2][3], state[2][0], state[2][1]]
    # Hang 3 dich 3
    state[3] = [state[3][3], state[3][0], state[3][1], state[3][2]]

def mix_columns(state):
    for c in range(4):
        a0 = state[0][c]
        a1 = state[1][c]
        a2 = state[2][c]
        a3 = state[3][c]
        
        state[0][c] = nhan_2(a0) ^ nhan_3(a1) ^ a2 ^ a3
        state[1][c] = a0 ^ nhan_2(a1) ^ nhan_3(a2) ^ a3
        state[2][c] = a0 ^ a1 ^ nhan_2(a2) ^ nhan_3(a3)
        state[3][c] = nhan_3(a0) ^ a1 ^ a2 ^ nhan_2(a3)

def add_round_key(state, w_vong):
    for c in range(4):
        for r in range(4):
            state[r][c] = state[r][c] ^ w_vong[c][r]

def ham_g(word, vong):
    # Dich vong 1 byte
    w_moi = [word[1], word[2], word[3], word[0]]
    # Tra Sbox
    for i in range(4):
        w_moi[i] = SBOX[w_moi[i]]
    # XOR byte dau voi RC
    w_moi[0] = w_moi[0] ^ RC[vong - 1]
    return w_moi

def mo_rong_khoa(key_list):
    w = []
    for i in range(4):
        w.append([key_list[4*i], key_list[4*i+1], key_list[4*i+2], key_list[4*i+3]])
        
    for i in range(4, 44):
        temp = [w[i-1][0], w[i-1][1], w[i-1][2], w[i-1][3]]
        if i % 4 == 0:
            temp = ham_g(temp, i // 4)
        w_moi = []
        for j in range(4):
            w_moi.append(w[i-4][j] ^ temp[j])
        w.append(w_moi)
    return w

def in_state(state):
    chuoi = ""
    for c in range(4):
        for r in range(4):
            h = hex(state[r][c])[2:]
            if len(h) < 2:
                h = "0" + h
            chuoi = chuoi + h
    return chuoi

def chay_aes(pt_hex, key_hex, file_out):
    dong = "=== CHAY THUAT TOAN AES - 128 ===\n"
    dong += "Plaintext: " + pt_hex + "\n"
    dong += "Key: " + key_hex + "\n"
    
    pt_list = []
    key_list = []
    i = 0
    while i < 32:
        pt_list.append(int(pt_hex[i:i+2], 16))
        key_list.append(int(key_hex[i:i+2], 16))
        i = i + 2
        
    # Chuyen thanh ma tran 4x4 theo cot
    state = [[0,0,0,0], [0,0,0,0], [0,0,0,0], [0,0,0,0]]
    for idx in range(16):
        state[idx % 4][idx // 4] = pt_list[idx]
        
    w = mo_rong_khoa(key_list)
    
    # Vong 0
    add_round_key(state, w[0:4])
    dong += "Vong 0 (AddRoundKey): " + in_state(state) + "\n"
    
    # Vong 1 den 9
    for r in range(1, 10):
        dong += "--- Vong " + str(r) + " ---\n"
        sub_bytes(state)
        dong += "  SubBytes   : " + in_state(state) + "\n"
        shift_rows(state)
        dong += "  ShiftRows  : " + in_state(state) + "\n"
        mix_columns(state)
        dong += "  MixColumns : " + in_state(state) + "\n"
        add_round_key(state, w[4*r : 4*r+4])
        dong += "  AddRoundKey: " + in_state(state) + "\n"
        
    # Vong 10
    dong += "--- Vong 10 ---\n"
    sub_bytes(state)
    dong += "  SubBytes   : " + in_state(state) + "\n"
    shift_rows(state)
    dong += "  ShiftRows  : " + in_state(state) + "\n"
    add_round_key(state, w[40:44])
    dong += "  AddRoundKey: " + in_state(state) + "\n"
    
    ct_hex = in_state(state)
    dong += "Ciphertext cuoi cung: " + ct_hex + "\n"
    print(dong)
    file_out.write(dong)