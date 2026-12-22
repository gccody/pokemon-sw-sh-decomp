// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e89880_Self_58;
struct Unk_e89880_Self_168;
struct Unk_e89880_Self_278;
struct Unk_e89880_Self_388;
struct Unk_e89880_Self_498;
struct Unk_e89880_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    Unk_e89880_Self_58* field_58;
    u8 _60[0x100];
    u8 field_160[0x8];
    Unk_e89880_Self_168* field_168;
    u8 _170[0x100];
    u8 field_270[0x8];
    Unk_e89880_Self_278* field_278;
    u8 _280[0x100];
    u8 field_380[0x8];
    Unk_e89880_Self_388* field_388;
    u8 _390[0x100];
    u8 field_490[0x8];
    Unk_e89880_Self_498* field_498;
};
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_e89880_Self, field_498, 0x498);
struct Unk_e89880_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e89880_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e89880_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e89880_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e89880_Self_498_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e89880_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e89880_Self_58, field_48, 0x48);
struct Unk_e89880_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e89880_Self_168, field_48, 0x48);
struct Unk_e89880_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e89880_Self_278, field_48, 0x48);
struct Unk_e89880_Self_388 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e89880_Self_388, field_48, 0x48);
struct Unk_e89880_Self_498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e89880_Self_498, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100e89880
void Unk_e89880(void* a0) {
    Unk_e89880_Self* self = static_cast<Unk_e89880_Self*>(a0);
    Unk_e89880_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_50);
        Unk_e89880_Self_58* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e89880_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_58 = nullptr;
    }
    Unk_e89880_Self_168* p2 = self->field_168;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_160);
        Unk_e89880_Self_168* p3 = self->field_168;
        self->field_168 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e89880_Self_168_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_168 = nullptr;
    }
    Unk_e89880_Self_278* p4 = self->field_278;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_270);
        Unk_e89880_Self_278* p5 = self->field_278;
        self->field_278 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_e89880_Self_278_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_278 = nullptr;
    }
    Unk_e89880_Self_388* p6 = self->field_388;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_380);
        Unk_e89880_Self_388* p7 = self->field_388;
        self->field_388 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_e89880_Self_388_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_388 = nullptr;
    }
    Unk_e89880_Self_498* p8 = self->field_498;
    if (p8 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p8), self->field_490);
        Unk_e89880_Self_498* p9 = self->field_498;
        self->field_498 = nullptr;
        if (p9 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_e89880_Self_498_48*>(&p9->field_48)->vf3();
        return;
    }
    self->field_498 = nullptr;
}
