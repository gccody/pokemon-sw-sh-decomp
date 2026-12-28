// Scope: common
// Wwise: chooses the next path of a list, in sequence or at random. Placeholder names.
#include <types.h>

extern u64 Unk_24bbc28;  // the generator's state

struct Unk_389cd0_Path {
    u8 _0[0x18];
};
PKMN_SIZE_ASSERT(Unk_389cd0_Path, 0x18);
struct Unk_389cd0_Played {
    bool* field_0;
    u32 field_8;

    bool All() const {
        bool all = true;
        for (u32 i = 0; i < field_8; ++i)
            all = all && field_0[i];
        return all;
    }
    void Clear() {
        for (u32 i = 0; i < field_8; ++i)
            field_0[i] = false;
    }
};
PKMN_SIZE_ASSERT(Unk_389cd0_Played, 0x10);

struct Unk_389cd0_T {
    u8 _0[8];
    Unk_389cd0_Path* field_8;
    Unk_389cd0_Played* field_10;
    Unk_389cd0_Path* field_18;  // the current one
    u16 field_20;               // its index
    u16 field_22;               // how many there are
    u16 field_24;
    u8 _26[2];
    u32 field_28;  // bit 0: at random, bit 1: goes on with another path
    u8 _2c;
    bool field_2d;  // goes on after all of them
};
PKMN_OFFSET_ASSERT(Unk_389cd0_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_389cd0_T, field_2d, 0x2d);

static inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// 0x7100389cd0
s32 Unk_389cd0(void* a0) {
    Unk_389cd0_T* self = static_cast<Unk_389cd0_T*>(a0);
    if (self->field_18 == nullptr)
        return 0x11;
    bool wrapped = false;
    if (self->field_28 & 1) {
        self->field_20 = static_cast<u16>(Unk_Random() % self->field_22);
        if (self->field_28 & 2)
            self->field_18 = &self->field_8[self->field_20];
        if (self->field_10 != nullptr) {
            if (self->field_10->All()) {
                self->field_10->Clear();
                wrapped = true;
            }
            self->field_10->field_0[self->field_20] = true;
        }
    } else {
        ++self->field_20;
        if (self->field_20 < self->field_22) {
            if (self->field_28 & 2)
                ++self->field_18;
        } else {
            if (self->field_28 & 2)
                self->field_18 = self->field_8;
            self->field_20 = 0;
            wrapped = true;
        }
    }
    if ((self->field_28 & 2) == 0)
        return 0x11;
    if (wrapped && !self->field_2d)
        return 0x11;
    self->field_24 = 0;
    return 1;
}
