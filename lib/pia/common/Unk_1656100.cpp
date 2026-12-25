// Scope: common
// nn::pia::common: AES in Galois/counter mode (NIST SP 800-38D), with the 4-bit tables
// of the hash.
#include "pia/common/Unk_1656100.h"

#include <string.h>

// What the four bits shifted out come back as.
static const u32 Unk_1f3f5e8[16] = {
    0x00000000, 0x1c200000, 0x38400000, 0x24600000, 0x70800000, 0x6ca00000, 0x48c00000, 0x54e00000,
    0xe1000000, 0xfd200000, 0xd9400000, 0xc5600000, 0x91800000, 0x8da00000, 0xa9c00000, 0xb5e00000,
};

// Multiplies the product by x^4, and adds an element to it.
inline void Unk_1656100_Self::Unk_Shift(u32 index) {
    u32 rest = field_58.low & 0xf;
    u64 low = (field_58.high << 60) | (field_58.low >> 4);
    u64 high = field_58.high >> 4;
    high ^= static_cast<u64>(Unk_1f3f5e8[rest]) << 32;
    field_58.high = high ^ field_88[index].high;
    field_58.low = low ^ field_88[index].low;
}

// Multiplies a block by the hash's key.
inline void Unk_1656100_Self::Unk_Multiply(Unk_1656100_Block* block) {
    for (int i = 15; i >= 0; --i) {
        u8 value = block->bytes[i];
        u32 high = value >> 4;
        u32 low = value & 0xf;
        if (i == 15) {
            field_58 = field_88[low];
        } else {
            Unk_Shift(low);
        }
        Unk_Shift(high);
    }
    *block = *reinterpret_cast<const Unk_1656100_Block*>(&field_58);
    block->longs[0] = __builtin_bswap64(block->longs[0]);
    block->longs[1] = __builtin_bswap64(block->longs[1]);
}

// 0x71016560f0
void Unk_16560f0(void* self) {
    memset(self, 0, sizeof(Unk_1656100_Self));
}

// Starts with an initialization vector: the first counter.
// NON_MATCHING: one address of the counter's last byte is made from another register.
// 0x7101656100
void Unk_1656100(Unk_1656100_Self* self, const u8* iv, u32 size) {
    self->field_28.longs[0] = 0;
    self->field_28.longs[1] = 0;
    self->field_18.longs[0] = 0;
    self->field_18.longs[1] = 0;
    self->field_78 = 0;
    self->field_7c = 0;
    self->field_70 = 0;
    self->field_68 = 0;
    if (size == 12) {
        memcpy(&self->field_28, iv, 12);
        self->field_28.bytes[15] = 1;
        self->field_80 = 1;
    } else {
        u64 bits = __builtin_bswap64(size * 8);
        while (size >= 16) {
            for (int i = 0; i < 16; ++i) self->field_28.bytes[i] ^= iv[i];
            self->Unk_Multiply(&self->field_28);
            iv += 16;
            size -= 16;
        }
        if (size != 0) {
            for (u32 i = 0; i < size; ++i) self->field_28.bytes[i] ^= iv[i];
            self->Unk_Multiply(&self->field_28);
        }
        self->field_28.longs[1] ^= bits;
        self->Unk_Multiply(&self->field_28);
        self->field_80 = __builtin_bswap32(self->field_28.words[3]);
    }
    self->field_10(&self->field_48, &self->field_28, self->field_8);
    self->field_0 = 2;
}

// Encrypts data, and hashes the result.
// 0x71016565b0
u32 Unk_16565b0(Unk_1656100_Self* self, u8* out, u32 outSize, const u8* data, u32 size) {
    if (self->field_78 != 0) {
        self->Unk_Multiply(&self->field_18);
        self->field_78 = 0;
    }
    self->field_0 = 3;
    self->field_70 += size;
    u32 left = size;
    while (left != 0) {
        --left;
        if (self->field_7c == 0) {
            ++self->field_80;
            self->field_28.words[3] = __builtin_bswap32(self->field_80);
            self->field_10(&self->field_38, &self->field_28, self->field_8);
        }
        *out = *data++ ^ self->field_38.bytes[self->field_7c];
        self->field_18.bytes[self->field_7c] ^= *out++;
        self->field_7c = (self->field_7c + 1) & 0xf;
        if (self->field_7c == 0) self->Unk_Multiply(&self->field_18);
    }
    return size;
}

// Decrypts data that it hashes.
// 0x7101656810
u32 Unk_1656810(Unk_1656100_Self* self, u8* out, u32 outSize, const u8* data, u32 size) {
    if (self->field_78 != 0) {
        self->Unk_Multiply(&self->field_18);
        self->field_78 = 0;
    }
    self->field_0 = 4;
    self->field_70 += size;
    u32 left = size;
    while (left != 0) {
        --left;
        if (self->field_7c == 0) {
            ++self->field_80;
            self->field_28.words[3] = __builtin_bswap32(self->field_80);
            self->field_10(&self->field_38, &self->field_28, self->field_8);
        }
        u8 value = *data++;
        *out++ = value ^ self->field_38.bytes[self->field_7c];
        self->field_18.bytes[self->field_7c] ^= value;
        self->field_7c = (self->field_7c + 1) & 0xf;
        if (self->field_7c == 0) self->Unk_Multiply(&self->field_18);
    }
    return size;
}

// The tag, once everything is hashed.
// 0x7101656a70
void Unk_1656a70(void* a0, void* tag, u32 size) {
    Unk_1656100_Self* self = static_cast<Unk_1656100_Self*>(a0);
    if (self->field_0 != 5) {
        Unk_1656ac0(self);
        self->field_0 = 5;
    }
    memcpy(tag, &self->field_18, sizeof(self->field_18));
}

// Hashes the sizes, and hides the hash with the first counter's block.
// 0x7101656ac0
void Unk_1656ac0(Unk_1656100_Self* self) {
    if (self->field_7c != 0 || self->field_78 != 0) self->Unk_Multiply(&self->field_18);
    self->field_58.high = __builtin_bswap64(self->field_68 * 8);
    self->field_58.low = __builtin_bswap64(self->field_70 * 8);
    self->field_18.longs[0] ^= self->field_58.high;
    self->field_18.longs[1] ^= self->field_58.low;
    self->Unk_Multiply(&self->field_18);
    self->field_18.longs[0] ^= self->field_48.longs[0];
    self->field_18.longs[1] ^= self->field_48.longs[1];
}

// The multiples of the hash's key, by the cipher.
// 0x7101656c70
void Unk_1656c70(Unk_1656100_Self* self) {
    self->field_58.high = 0;
    self->field_58.low = 0;
    self->field_10(&self->field_58, &self->field_58, self->field_8);
    self->field_58.high = __builtin_bswap64(self->field_58.high);
    self->field_58.low = __builtin_bswap64(self->field_58.low);
    self->field_88[0].high = 0;
    self->field_88[0].low = 0;
    self->field_88[8] = self->field_58;
    for (int i = 4; i > 0; i >>= 1) {
        bool carry = self->field_58.low & 1;
        self->field_58.low = (self->field_58.high << 63) | (self->field_58.low >> 1);
        self->field_58.high >>= 1;
        if (carry) self->field_58.high ^= 0xe100000000000000;
        self->field_88[i] = self->field_58;
    }
    for (int i = 2; i <= 8; i *= 2) {
        self->field_58 = self->field_88[i];
        for (int j = 1; j < i; ++j) {
            self->field_88[i + j].high = self->field_58.high ^ self->field_88[j].high;
            self->field_88[i + j].low = self->field_58.low ^ self->field_88[j].low;
        }
    }
}
