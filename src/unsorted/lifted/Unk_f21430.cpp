// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_f21430_Self_728;
struct Unk_f21430_Self {
    u8 _0[0x710];
    void* field_710;
    u8 _718[0x8];
    u8 field_720[0x8];
    Unk_f21430_Self_728* field_728;
};
PKMN_OFFSET_ASSERT(Unk_f21430_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_f21430_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_f21430_Self, field_728, 0x728);
struct Unk_f21430_Self_728_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21430_Self_728 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21430_Self_728, field_48, 0x48);
struct Unk_f21af0_Self_78;
struct Unk_f21af0_Self_d8;
struct Unk_f21af0_Self_e0;
struct Unk_f21af0_Self_e8;
struct Unk_f21af0_Self_f0;
struct Unk_f21af0_Self_f8;
struct Unk_f21af0_Self_100;
struct Unk_f21af0_Self_108;
struct Unk_f21af0_Self_110;
struct Unk_f21af0_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_110, field_48, 0x48);
struct Unk_f21af0_Self_108 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_108, field_48, 0x48);
struct Unk_f21af0_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_100, field_48, 0x48);
struct Unk_f21af0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_f8, field_48, 0x48);
struct Unk_f21af0_Self_f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_f0, field_48, 0x48);
struct Unk_f21af0_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_e8, field_48, 0x48);
struct Unk_f21af0_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_e0, field_48, 0x48);
struct Unk_f21af0_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_d8, field_48, 0x48);
struct Unk_f21af0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_78, field_48, 0x48);
void Unk_12fe330();
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_e769b0(void*);
void* Unk_e76a20();

// 0x7100f21430
bool Unk_f21430(void* a0) {
    Unk_f21430_Self* self = static_cast<Unk_f21430_Self*>(a0);
    Unk_12fe330();
    Unk_f21430_Self_728* p0 = self->field_728;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_720);
        Unk_f21430_Self_728* p1 = self->field_728;
        self->field_728 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_f21430_Self_728_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_728 = nullptr;
    }
    Unk_e769b0(self->field_710);
    self->field_710 = Unk_e76a20();
    return true;
}
