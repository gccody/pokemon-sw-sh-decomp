// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_242be70 {
    void Unk_12adf40(bool);
    void Unk_12addc0(bool);
    void Unk_12add00(bool);
};
struct Unk_12aca80_Local60;
struct Unk_5cfad0_Literal {
    Unk_12aca80_Local60 Unk_5cfad0() const;
};
struct Unk_12aca80_Local60_18;
struct Unk_12aca80_Local60 {
    u64 _0[0x3];
    Unk_12aca80_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12aca80_Local60, field_18, 0x18);
struct Unk_12aca80_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12aca80_Self {
    u64 _0[0x32];
    Unk_242be70* field_190;
    u8 _198[0x8];
    u64 field_1a0;
    u8 _1a8[0xc];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12aca80_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12aca80_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_12aca80_Self, field_1b4, 0x1b4);
struct Unk_12a4650_Result_700;
struct Unk_12a4650_Result {
    u64 _0[0xe0];
    Unk_12a4650_Result_700* field_700;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_700, 0x700);
struct Unk_12aca80_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12aca80_Local60_18, field_48, 0x48);
struct Unk_12a4650_Result_700 {
    u64 _0[0x2];
    u8 field_10[0x4];
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result_700, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a4650_Result_700, field_14, 0x14);
Unk_12a4650_Result* Unk_12a4650(void*);
void Unk_12b6db0(void*, void*, void*);
void Unk_12b6ef0(void*);
void Unk_129ff40(void*);
void Unk_12ae680(u64, u32);
void Unk_12a5060(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
u64 Unk_c445f0(u64, u32, bool);
extern Unk_5cfad0_Literal Unk_242be58 __attribute__((visibility("hidden")));
extern u64 Unk_24ba638;

// 0x71012aca80
u64 Unk_12aca80(void* a0, bool a1, bool a2, bool a3, bool a4) {
    Unk_12aca80_Self* self = static_cast<Unk_12aca80_Self*>(a0);
    self->field_190->Unk_12adf40(false);
    if (!(a2 & 1)) {
        Unk_12a4650_Result_700* p0 = Unk_12a4650(self)->field_700;
        Unk_12b6db0(self->field_190, p0->field_10, p0->field_14);
        Unk_12b6ef0(self->field_190);
        self->field_190->Unk_12addc0(false);
        if (!(a4 & 1)) {
            self->field_190->Unk_12add00(false);
        }
    }
    if (a3 & 1) {
        Unk_129ff40(Unk_12a4650(self));
    }
    if (a1 & 1) {
        Unk_12ae680(self->field_1a0, 3);
    }
    Unk_12a5060(self);
    Unk_12aca80_Local60 l0 = (&Unk_242be58)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12aca80_Local60_18* p1 = l0.field_18;
    u64 v0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12aca80_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    u64 v1;
    u32 v2;
    if (a4 & 1) {
        u64 r1 = Unk_c445f0(Unk_24ba638, 0, 0);
        v1 = r1;
        v2 = 0x1c;
    } else {
        v1 = v0;
        v2 = 0xb;
    }
    self->field_1b4 = v2;
    return v1;
}
