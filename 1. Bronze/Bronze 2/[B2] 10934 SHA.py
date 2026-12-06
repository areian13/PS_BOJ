import sys

MASK = 0xffffffff

def rol(x, n):
    return ((x << n) | (x >> (32 - n))) & MASK

def sha0(data):
    length = len(data) * 8
    data += b'\x80'
    data += b'\x00' * ((56 - len(data) % 64) % 64)
    data += length.to_bytes(8, 'big')

    h = [0x67452301, 0xEFCDAB89, 0x98BADCFE,
         0x10325476, 0xC3D2E1F0]

    for offset in range(0, len(data), 64):
        block = data[offset:offset + 64]
        w = [int.from_bytes(block[i:i+4], 'big')
             for i in range(0, 64, 4)]

        for i in range(16, 80):
            w.append(w[i-3] ^ w[i-8] ^ w[i-14] ^ w[i-16])

        a, b, c, d, e = h

        for i in range(80):
            if i < 20:
                f, k = (b & c) | (~b & d), 0x5A827999
            elif i < 40:
                f, k = b ^ c ^ d, 0x6ED9EBA1
            elif i < 60:
                f, k = (b & c) | (b & d) | (c & d), 0x8F1BBCDC
            else:
                f, k = b ^ c ^ d, 0xCA62C1D6

            t = (rol(a, 5) + f + e + k + w[i]) & MASK
            a, b, c, d, e = t, a, rol(b, 30), c, d

        h = [(x + y) & MASK
             for x, y in zip(h, (a, b, c, d, e))]

    return ''.join(f'{x:08x}' for x in h)

s = input()
print(sha0(s.encode()))
