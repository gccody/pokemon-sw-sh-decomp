// Scope: common
// A Pokémon's encrypted data and what its accessors do before and after a read or a write of a
// field. Placeholder names: rename once the owning classes are known.
#pragma once

#include <types.h>

// Decrypts, encrypts and checksums data with a key.
void Unk_770b80(void* data, u32 size, u32 key);
u16 Unk_770a50(const void* data, u32 size);
void Unk_770af0(void* data, u32 size, u32 key);

// Block positions, by the key's shuffle value (bits 13-17).
extern const u8 Unk_1f0c2e0[32][4] __attribute__((visibility("hidden")));

struct Unk_77f5f0_Header {
    u16 field_0;
    u16 field_2;
    u8 _4[0xc];
};
static_assert(sizeof(Unk_77f5f0_Header) == 0x10, "Unk_77f5f0_Header");

struct Unk_77f5f0_Block {
    u16 field_0;
    u8 _2[0x18];
    u8 field_1a;
    u8 _1b;
    u8 field_1c;
    u8 _1d[0x3];
    u8 field_20;
    u8 _21[0xd];
    u8 field_2e;
    u8 field_2f[0x5];
    u8 field_34;
    u8 field_35;
    u8 _36[0x4];
    u8 field_3a;
    u8 _3b;
    u32 field_3c;
    u8 field_40;
    u8 _41[0xf];
};
static_assert(sizeof(Unk_77f5f0_Block) == 0x50, "Unk_77f5f0_Block");
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Block, field_40, 0x40);

// The encrypted data.
struct Unk_77f5f0_Data {
    u32 key;
    u16 flags;  // bit 2: the checksum didn't match
    u16 checksum;
    Unk_77f5f0_Block blocks[4];
};
static_assert(sizeof(Unk_77f5f0_Data) == 0x148, "Unk_77f5f0_Data");

struct Unk_77f5f0_Self {
    u8 _0[8];
    void* field_8;  // 0x10 more bytes encrypted with the same key
    Unk_77f5f0_Data* field_10;
    bool field_18;  // encrypted
    bool field_19;  // keep decrypted
};
PKMN_OFFSET_ASSERT(Unk_77f5f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_77f5f0_Self, field_19, 0x19);

// The stand-in blocks: read once the data is flagged.
extern Unk_77f5f0_Header Unk_2779ed8;
extern Unk_77f5f0_Block Unk_2779ee8;
extern Unk_77f5f0_Block Unk_2779f38;
extern Unk_77f5f0_Block Unk_2779f88;
extern Unk_77f5f0_Block Unk_2779fd8;
// The blocks written once the data is flagged.
extern Unk_77f5f0_Block Unk_277a0d8;
extern Unk_77f5f0_Block Unk_277a128;

inline void Unk_77f5f0_Decrypt(Unk_77f5f0_Self* self) {
    if (!self->field_18) {
        return;
    }
    Unk_770b80(self->field_10->blocks, sizeof(self->field_10->blocks), self->field_10->key);
    if (self->field_8 != nullptr) {
        Unk_770b80(self->field_8, 0x10, self->field_10->key);
    }
    self->field_18 = false;
    if (self->field_10->checksum !=
        Unk_770a50(self->field_10->blocks, sizeof(self->field_10->blocks))) {
        self->field_10->flags |= 4;
    }
}

inline void Unk_77f5f0_Encrypt(Unk_77f5f0_Self* self) {
    if (self->field_18 || self->field_19) {
        return;
    }
    if (self->field_10 != nullptr) {
        self->field_10->checksum =
            Unk_770a50(self->field_10->blocks, sizeof(self->field_10->blocks));
        Unk_770af0(self->field_10->blocks, sizeof(self->field_10->blocks), self->field_10->key);
    }
    if (self->field_8 != nullptr && self->field_10 != nullptr) {
        Unk_770af0(self->field_8, 0x10, self->field_10->key);
    }
    self->field_18 = true;
}

// A block of the data, or the stand-in once the data is flagged.
inline Unk_77f5f0_Block* Unk_77f5f0_GetBlock(Unk_77f5f0_Data* data,
                                             u32 index,
                                             Unk_77f5f0_Block* standIn) {
    if (data->flags & 4) {
        return standIn;
    }
    return &data->blocks[Unk_1f0c2e0[(data->key >> 13) & 0x1f][index]];
}
