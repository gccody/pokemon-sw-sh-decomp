// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ad880_Self_0_190;
struct Unk_12ad880_Self_0 {
    u64 _0[0x32];
    Unk_12ad880_Self_0_190* field_190;
    u8 _198[0x1c];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12ad880_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12ad880_Self_0, field_1b4, 0x1b4);
struct Unk_12a4650_Result {
    u64 _0[0xe1];
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_708, 0x708);
struct Unk_12ad880_Self_0_190 {
    u64 _0[0x107];
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_12ad880_Self_0_190, field_838, 0x838);
struct Unk_12ad920_Self_0_190;
struct Unk_12ad920_Self_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x180];
    Unk_12ad920_Self_0_190* field_190;
    u8 _198[0x1c];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12ad920_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ad920_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12ad920_Self_0, field_1b4, 0x1b4);
struct Unk_12ad920_Self_0_190 {
    u64 _0[0x107];
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_12ad920_Self_0_190, field_838, 0x838);
bool Unk_1299480(u64, u32);
Unk_12a4650_Result* Unk_12a4650(void*);
bool Unk_12995d0(u64, u32, void*);

// 0x71012ad880
void Unk_12ad880(void* a0, void* a1) {
    Unk_12ad880_Self_0** self = static_cast<Unk_12ad880_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_12ad880_Self_0* p0 = *self;
    if (v0 != 0) {
        p0->field_1b4 = 6;
        return;
    }
    if (Unk_1299480(Unk_12a4650(p0)->field_708, p0->field_190->field_838)) {
        p0->field_1b4 = 0x11;
        return;
    }
    p0->field_1b4 = 0x12;
}

// 0x71012ad920
void Unk_12ad920(void* a0, void* a1) {
    Unk_12ad920_Self_0** self = static_cast<Unk_12ad920_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_12ad920_Self_0* p0 = *self;
    if (v0 != 0) {
        p0->field_1b4 = 6;
        return;
    }
    if (Unk_1299480(Unk_12a4650(p0)->field_708, p0->field_190->field_838)) {
        if (Unk_12995d0(Unk_12a4650(p0)->field_708, p0->field_190->field_838, p0->field_8)) {
            p0->field_1b4 = 0xe;
            return;
        }
        p0->field_1b4 = 0x14;
        return;
    }
    p0->field_1b4 = 0x12;
}
