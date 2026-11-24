from des import chay_des
from aes import chay_aes

# Mo file de ghi ket qua
f = open("ket_qua.txt", "w", encoding="utf-8")

# Test vector DES
pt_des = "0123456789ABCDEF"
key_des = "133457799BBCDFF1"
chay_des(pt_des, key_des, f)

# Test vector AES-128 trong slide 42
pt_aes = "0123456789abcdeffedcba9876543210"
key_aes = "0f1571c947d9e8590cb7add6af7f6798"
chay_aes(pt_aes, key_aes, f)

f.close()
print("Da luu ket qua vao file ket_qua.txt")