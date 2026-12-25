#pragma once
// nn::pia::common: AES-128 (Unk_1656e10.cpp) and its Galois/counter mode
// (Unk_1656100.cpp). Placeholder names.
#include <types.h>

struct Unk_1656e20_Self {
    u32 field_0[44];  // the round keys
};
PKMN_SIZE_ASSERT(Unk_1656e20_Self, 0xb0);

void Unk_1656e10(void* self);  // clears the keys
void Unk_1656e20(void* self, void* key, u32 size, bool encryptOnly);
void Unk_16571e0(void* self, void* out, u32 outSize, void* data, u32 size);
void Unk_16560d0_call(void* out, void* data, void* key);

// A block of 16 bytes.
union Unk_1656100_Block {
    u8 bytes[16];
    u32 words[4];
    u64 longs[2];
};

struct Unk_1656100_Element {
    u64 high;
    u64 low;
};

typedef void (*Unk_1656100_Cipher)(void* out, void* data, void* key);

struct Unk_1656100_Self {
    Unk_1656100_Self() : field_0(0) {}
    ~Unk_1656100_Self();

    void Unk_Multiply(Unk_1656100_Block* block);
    void Unk_Shift(u32 index);

    u32 field_0;                  // what was done last
    void* field_8;                // the cipher's key
    Unk_1656100_Cipher field_10;  // the cipher
    Unk_1656100_Block field_18;   // the hash
    Unk_1656100_Block field_28;   // the counter
    Unk_1656100_Block field_38;   // the counter, encrypted
    Unk_1656100_Block field_48;   // the first counter, encrypted
    Unk_1656100_Element field_58;
    u64 field_68;    // the size of the data that's only authenticated
    u64 field_70;    // the size of the data
    s32 field_78;    // how much of a block of the former was hashed
    s32 field_7c;    // how much of a block of the latter was
    u32 field_80;    // the counter's last word
    Unk_1656100_Element field_88[16];
};
PKMN_OFFSET_ASSERT(Unk_1656100_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1656100_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1656100_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1656100_Self, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_1656100_Self, 0x188);

void Unk_16560f0(void* self);  // clears it
void Unk_1656100(Unk_1656100_Self* self, const u8* iv, u32 size);
u32 Unk_16565b0(Unk_1656100_Self* self, u8* out, u32 outSize, const u8* data, u32 size);
u32 Unk_1656810(Unk_1656100_Self* self, u8* out, u32 outSize, const u8* data, u32 size);
void Unk_1656a70(void* self, void* tag, u32 size);
void Unk_1656ac0(Unk_1656100_Self* self);
void Unk_1656c70(Unk_1656100_Self* self);

inline Unk_1656100_Self::~Unk_1656100_Self() { Unk_16560f0(this); }
