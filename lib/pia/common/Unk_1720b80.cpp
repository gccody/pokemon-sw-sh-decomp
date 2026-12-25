// Scope: common
// pead's Base64: a block of memory as text, and back.
#include <types.h>

// 0x7101720b80
void Unk_1720b80(char* to, const void* from, u64 size, bool isUrlSafe) {
    const char* digits = isUrlSafe ? "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
                                   : "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    const u8* bytes = static_cast<const u8*>(from);
    u64 left = size % 3;
    u64 whole = size - left;
    u64 i;
    for (i = 0; i < whole; i += 3) {
        *to++ = digits[bytes[i] >> 2];
        *to++ = digits[(bytes[i] & 3) << 4 | bytes[i + 1] >> 4];
        *to++ = digits[(bytes[i + 1] & 0xf) << 2 | bytes[i + 2] >> 6];
        *to++ = digits[bytes[i + 2] & 0x3f];
    }
    bytes += i;
    switch (left) {
    case 2:
        to[0] = digits[bytes[0] >> 2];
        to[1] = digits[(bytes[0] & 3) << 4 | bytes[1] >> 4];
        to[2] = digits[(bytes[1] & 0xf) << 2];
        to[3] = '=';
        break;
    case 1:
        to[0] = digits[bytes[0] >> 2];
        to[1] = digits[(bytes[0] & 3) << 4];
        to[2] = '=';
        to[3] = '=';
        break;
    }
}

// (inline helper; the name isn't the executable's) 64: not a digit.
inline u32 Unk_GetDigit(u8 c) {
    if (static_cast<u32>(c - 'A') < 26) {
        return c - 'A';
    }
    if (c >= 'a' && c <= 'z') {
        return c - 'a' + 26;
    }
    if (c >= '0' && c <= '9') {
        return c - '0' + 52;
    }
    switch (c) {
    case '+':
    case '-':
        return 62;
    case '/':
    case '_':
        return 63;
    }
    return 64;
}

// 0x7101720cb0
bool Unk_1720cb0(void* to, u64 toSize, const char* from, u64 fromSize, u64* size) {
    u8* out = static_cast<u8*>(to);
    u64 count = 0;
    u64 pos = 0;
    while (pos < fromSize) {
        // a line's end
        u32 left = 2;
        while (left != 0 && static_cast<u8>(*from) < 0x20) {
            --left;
            ++from;
            if (++pos >= fromSize) {
                goto end;
            }
        }
        pos += 4;
        if (pos > fromSize) {
            return false;
        }
        u32 a = Unk_GetDigit(from[0]);
        u32 b = Unk_GetDigit(from[1]) & 0x3f;
        u32 c = Unk_GetDigit(from[2]) & 0x7f;
        u32 d = Unk_GetDigit(from[3]) & 0x7f;
        if (count >= toSize) {
            return false;
        }
        out[count++] = b >> 4 | a << 2;
        if (c < 64) {
            if (count >= toSize) {
                return false;
            }
            out[count++] = c >> 2 | b << 4;
            if (d < 64) {
                if (count >= toSize) {
                    return false;
                }
                out[count++] = d | c << 6;
            }
        }
        from += 4;
    }
end:
    if (size != nullptr) {
        *size = count;
    }
    return true;
}
