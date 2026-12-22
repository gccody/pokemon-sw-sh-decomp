// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_969be0_Result_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_969be0_Result_490 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x131];
    u8 field_181;
    u8 _182[0x3f];
    u8 field_1c1;
    u8 _1c2[0x6f];
    u8 field_231;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_181, 0x181);
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_1c1, 0x1c1);
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_231, 0x231);
struct Unk_969be0_Result {
    u64 _0[0x92];
    Unk_969be0_Result_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result, field_490, 0x490);
struct Unk_13bc210_S0 {
    u64 _0[0x1];
};
struct Unk_13bc790_S0 {
    u64 _0[0x1];
};
struct Unk_13bc9c0_S0 {
    u64 _0[0x1];
};
bool Unk_cac490(u64);
extern u64 Unk_27d6178;
Unk_969be0_Result* Unk_969be0(void*, void*);
extern void* Unk_27d6158;

// 0x71013b9260
u64 Unk_13b9260() {
    u64 v0 = Unk_27d6178;
    if (v0 == 0) {
        return 0;
    }
    u64 v1 = static_cast<u64>(static_cast<u32>(~Unk_cac490(v0))) & 1;
    return v1;
}

// 0x71013bc210
u64 Unk_13bc210() {
    Unk_13bc210_S0 l0;
    Unk_969be0_Result_490* p0 = Unk_969be0(Unk_27d6158, &l0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_181;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf3();
    }
    return v0;
}

// 0x71013bc790
u64 Unk_13bc790() {
    Unk_13bc790_S0 l0;
    Unk_969be0_Result_490* p0 = Unk_969be0(Unk_27d6158, &l0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_1c1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf3();
    }
    return v0;
}

// 0x71013bc9c0
u64 Unk_13bc9c0() {
    Unk_13bc9c0_S0 l0;
    Unk_969be0_Result_490* p0 = Unk_969be0(Unk_27d6158, &l0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = p0->field_231;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf3();
    }
    return v0;
}
