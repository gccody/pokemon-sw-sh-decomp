// Scope: common
// NEX 4.6.8: the access key of a kind of stream's settings: its sum, and its MD5.
#include <nn/nex/ByteStream.h>
#include <nn/nex/String.h>

#include "Unk_15c64b0.h"

// 0x71015ba6a0: a copy of the string's text, which 0x71015ba780 frees.
void Unk_15ba6a0(const nn::nex::String& string, char** text);
void Unk_15ba780(char* text);
// 0x71015bca70: the string's length.
u64 Unk_15bca70(const nn::nex::String* self);

struct Unk_15ebc20_Self {
    u64 _0;
    u8 field_8[0x10];  // the text's MD5
    u64 field_18;      // and its size
    u32 field_20;
    u8 field_24;       // the sum of its characters
    u32 field_28;
    u8 _2c[0xcb];
    bool field_f7;
    u8 _f8[8];
    nn::nex::KeyedChecksumAlgorithm* field_100;
};
PKMN_OFFSET_ASSERT(Unk_15ebc20_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_15ebc20_Self, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_15ebc20_Self, field_100, 0x100);

static inline void Unk_SetKey(nn::nex::KeyedChecksumAlgorithm* algorithm, const nn::nex::Buffer& key) {
    algorithm->Unk_15c63b0(nn::nex::Key(key.GetData(), key.m_size));
}

// 0x71015ebc20
void Unk_15ebc20(void* a0, void* a1) {
    Unk_15ebc20_Self* self = static_cast<Unk_15ebc20_Self*>(a0);
    const nn::nex::String& text = *static_cast<nn::nex::String*>(a1);
    if (!self->field_f7) {
        return;
    }
    char* chars;
    Unk_15ba6a0(text, &chars);
    u32 total = 0;
    u8 sum = 0;
    for (const u8* p = reinterpret_cast<u8*>(chars); *p != 0; ++p) {
        sum += *p;
        total += *p;
    }
    Unk_15ba780(chars);
    self->field_24 = sum;
    self->field_28 = total;
    nn::nex::MD5Checksum algorithm;
    nn::nex::Buffer in;
    nn::nex::Buffer out(algorithm.vf7(), 0);
    char* copy;
    Unk_15ba6a0(text, &copy);
    Unk_15c3ee0(&in, copy, Unk_15bca70(&text), static_cast<u64>(-1));
    Unk_15ba780(copy);
    algorithm.vf2(in, &out);
    const u8* digest = out.GetData();
    size_t size = out.m_size;
    memcpy(self->field_8, digest, size);
    self->field_18 = size;
    if (self->field_100 != nullptr) {
        Unk_SetKey(self->field_100, out);
    }
}
