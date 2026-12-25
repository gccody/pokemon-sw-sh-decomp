// Scope: common
// ui2d: finds the blocks of an animation resource (FLAN): pat1, pai1 and pah1.
#include <types.h>
#include <string.h>
#include <arm_neon.h>
#include <nn/util.h>

struct Unk_1796d50_File {
    u32 field_0;
    u16 field_4;
    u16 field_6;
    u32 field_8;
    u32 field_c;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1796d50_File, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796d50_File, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1796d50_File, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1796d50_File, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1796d50_File, field_10, 0x10);

struct Unk_1796d50_Block {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1796d50_Block, field_4, 0x4);

struct Unk_1796d50_Pah1;
struct Unk_1796d50_Pai1;
struct Unk_1796d50_Pat1;
struct Unk_1796d50_T {
    const Unk_1796d50_File* field_0;
    const Unk_1796d50_Pai1* field_8;
    const Unk_1796d50_Pat1* field_10;
    const Unk_1796d50_Pah1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1796d50_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1796d50_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1796d50_T, field_18, 0x18);

static inline bool Unk_1796d50_Check(const Unk_1796d50_File* file, u32 signature) {
    if (file->field_0 != signature) {
        char message[0x100];
        nn::util::SNPrintf(message, sizeof(message), "Signature check failed ('%c%c%c%c' must be '%c%c%c%c').",
                           (file->field_0 >> 24) & 0xff, (file->field_0 >> 16) & 0xff,
                           (file->field_0 >> 8) & 0xff, file->field_0 & 0xff, (signature >> 24) & 0xff,
                           (signature >> 16) & 0xff, (signature >> 8) & 0xff, signature & 0xff);
        return false;
    }
    return true;
}

// 0x7101796d50
void Unk_1796d50(Unk_1796d50_T* self, const Unk_1796d50_File* file) {
    memset(self, 0, sizeof(*self));
    Unk_1796d50_Check(file, 0x4e414c46);
    self->field_0 = file;
    const Unk_1796d50_Block* block = reinterpret_cast<const Unk_1796d50_Block*>(reinterpret_cast<const u8*>(file) + file->field_6);
    for (u32 i = 0; i < file->field_10; ++i) {
        if (block->field_0 == 0x31746170)
            self->field_10 = reinterpret_cast<const Unk_1796d50_Pat1*>(block);
        else if (block->field_0 == 0x31686170)
            self->field_18 = reinterpret_cast<const Unk_1796d50_Pah1*>(block);
        else if (block->field_0 == 0x31696170)
            self->field_8 = reinterpret_cast<const Unk_1796d50_Pai1*>(block);
        block = reinterpret_cast<const Unk_1796d50_Block*>(reinterpret_cast<const u8*>(block) + block->field_4);
    }
}

