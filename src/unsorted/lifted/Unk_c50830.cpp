// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b090;
struct Unk_59b100;
struct Unk_c50830_S0;
struct Unk_c50830_S1 {
    u8 _0[0x70];
    Unk_c50830_S0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c50830_S1, field_70, 0x70);
struct Unk_c50830_S2;
struct Unk_c50830_S0 {
    Unk_c50830_S0* field_0;
    u8 _8[0x30];
    Unk_c50830_S2* field_38;
};
PKMN_OFFSET_ASSERT(Unk_c50830_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c50830_S0, field_38, 0x38);
struct Unk_c50830_S2 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c50830_S2, field_170, 0x170);
struct Unk_c50870_Self_490;
struct Unk_c50870_Self {
    u8 _0[0x490];
    Unk_c50870_Self_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_c50870_Self, field_490, 0x490);
struct Unk_c50870_Self_490_18_18;
struct Unk_c50870_Self_490_18 {
    u8 _0[0x18];
    Unk_c50870_Self_490_18_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c50870_Self_490_18, field_18, 0x18);
struct Unk_c50870_Self_490_18_18 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c50870_Self_490_18_18, field_170, 0x170);
struct Unk_c50870_Self_490 {
    Unk_c50870_Self_490* field_0;
    u8 _8[0x10];
    Unk_c50870_Self_490_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c50870_Self_490, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c50870_Self_490, field_18, 0x18);
struct Unk_c508b0_Result {
    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x100];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c508b0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c508b0_Result, field_120, 0x120);
Unk_c508b0_Result* Unk_c508b0(void*, void*);
u8 Unk_59b090_call(const Unk_59b090*, u64);
u8 Unk_59b100_call(const Unk_59b100*, u64);
extern u8 Unk_27d9740;

// 0x7100c50830
bool Unk_c50830(u64 a0, u32 a1) {
    Unk_c50830_S0* p0 = reinterpret_cast<Unk_c50830_S1*>(
                            a0 + static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x58))
                            ->field_70;
    if (p0 == nullptr) {
        return true;
    }
    Unk_c50830_S0* p1 = p0;
    for (;;) {
        Unk_c50830_S2* p2 = p1->field_38;
        if (p2 != nullptr && p2->field_170 == 0) {
            break;
        }
        Unk_c50830_S0* p3 = p1->field_0;
        if (p3 == nullptr) {
            return true;
        }
        p1 = p3;
    }
    return false;
}

// 0x7100c50870
bool Unk_c50870(void* a0) {
    Unk_c50870_Self* self = static_cast<Unk_c50870_Self*>(a0);
    Unk_c50870_Self_490* p0 = self->field_490;
    if (p0 == nullptr) {
        return true;
    }
    Unk_c50870_Self_490* p1 = p0;
    for (;;) {
        Unk_c50870_Self_490_18_18* p2 = p1->field_18->field_18;
        if (p2 != nullptr && p2->field_170 == 0) {
            break;
        }
        Unk_c50870_Self_490* p3 = p1->field_0;
        if (p3 == nullptr) {
            return true;
        }
        p1 = p3;
    }
    return false;
}

// 0x7100c50a30
void* Unk_c50a30(void* a0, void* a1) {
    Unk_c508b0_Result* r0 = Unk_c508b0(a0, a1);
    if (r0 != nullptr) {
        return r0->field_18 == 0 ? nullptr : r0->field_120;
    }
    return r0;
}

// 0x7100c52e00
void* Unk_c52e00(void* a0) {
    if (a0 != nullptr) {
        if (Unk_59b090_call(static_cast<const Unk_59b090*>(a0),
                            reinterpret_cast<u64>(&Unk_27d9740)) != 0) {
            return reinterpret_cast<void*>(0x1);
        }
        return reinterpret_cast<void*>(
            static_cast<u64>(Unk_59b100_call(static_cast<const Unk_59b100*>(a0),
                                             reinterpret_cast<u64>(&Unk_27d9740)) != 0));
    }
    return a0;
}
