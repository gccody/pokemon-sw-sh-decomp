// Scope: common
//
// Opens and closes parts of the ways by flags of the save: each entry has a flag, the areas to
// have when it's set and those to have when it isn't. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1b8, 0x1b8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_ca8060_Ways {
    u8 _0[0x291];
    bool field_291;
};
PKMN_OFFSET_ASSERT(Unk_ca8060_Ways, field_291, 0x291);

struct Unk_ca8060_Entry {
    s32 field_0;  // which ways (2: none)
    u64 field_8;  // the flag
    u64 field_10[20];
    u64 field_b0[20];
    bool field_150;  // whether the flag was set
};
PKMN_OFFSET_ASSERT(Unk_ca8060_Entry, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ca8060_Entry, field_150, 0x150);
PKMN_SIZE_ASSERT(Unk_ca8060_Entry, 0x158);

struct Unk_ca8060_Self {
    Unk_ca8060_Ways* WaysOf(s32 kind) {
        switch (kind) {
            case 0:
                return field_70;
            case 1:
                return field_a0;
        }
        return nullptr;
    }

    u8 _0[0x70];
    Unk_ca8060_Ways* field_70;
    u8 _78[0x28];
    Unk_ca8060_Ways* field_a0;
    u8 _a8[0x6a8];
    bool field_750;
    Unk_ca8060_Entry field_758[4];
};
PKMN_OFFSET_ASSERT(Unk_ca8060_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca8060_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca8060_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_ca8060_Self, field_758, 0x758);

bool Unk_135a1a0(Unk_239a418* self, u64 name);
void Unk_caf040(void* self, u64 names, u32 count);
void Unk_caf180(void* self, void* names, u32 count);

namespace {
inline Unk_239a418_Ref<Unk_239a418> Unk_FlagsOf(Unk_239a418_Ref<Unk_239a418>) {
    return Unk_24ba4e0->field_1b8;
}
}  // namespace

// 0x7100ca8060
void Unk_ca8060(void* a0, bool isForced) {
    Unk_ca8060_Self* self = static_cast<Unk_ca8060_Self*>(a0);
    if (!self->field_750)
        return;
    Unk_239a418_Ref<Unk_239a418> flags = Unk_FlagsOf(Unk_24ba5a8->field_90);
    for (Unk_ca8060_Entry& entry : self->field_758) {
        if (entry.field_0 == 2)
            continue;
        const bool isSet = Unk_135a1a0(flags.m_ptr, entry.field_8);
        if (!isForced && isSet == entry.field_150)
            continue;
        entry.field_150 = isSet;
        Unk_ca8060_Ways* ways = self->WaysOf(entry.field_0);
        if (ways == nullptr || !ways->field_291)
            continue;
        if (isSet) {
            Unk_caf180(ways, entry.field_b0, 20);
            Unk_caf040(ways, reinterpret_cast<u64>(entry.field_10), 20);
        } else {
            Unk_caf180(ways, entry.field_10, 20);
            Unk_caf040(ways, reinterpret_cast<u64>(entry.field_b0), 20);
        }
    }
}
