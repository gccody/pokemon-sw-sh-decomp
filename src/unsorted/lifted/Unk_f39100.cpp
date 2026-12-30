// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

class Unk_239a418;
struct Unk_f39100_Local48_0;
struct Unk_f39100_Local48 {
    Unk_f39100_Local48() {}
    Unk_f39100_Local48(const Unk_f39100_Local48&);
    Unk_f39100_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Local48, field_0, 0x0);
struct Unk_f39100_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f39100_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f39100_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f39100_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f39100_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Self_60, field_b0, 0xb0);
struct Unk_f39100_Local58_0;
struct Unk_f39100_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f39100_Local58_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f39100_Local48_0, field_60, 0x60);
struct Unk_f39100_Self_2b0;
struct Unk_f39100_Self {
    u64 _0[0xc];
    Unk_f39100_Self_60* field_60;
    u8 _68[0x248];
    Unk_f39100_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f39100_Self, field_2b0, 0x2b0);
struct Unk_f39100_Self_2b0_2e0;
struct Unk_f39100_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f39100_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f39100_Self_2b0, field_2e0, 0x2e0);
struct Unk_f39100_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Local58_0, field_48, 0x48);
struct Unk_f39100_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f39100_Self_2b0_2e0, field_48, 0x48);
Unk_f39100_Local48 Unk_e7eb10(u64, u32);
struct Unk_23a0e68;
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_f38cc0(void*, u64, u64, void*, u32);

// 0x7100f39100
void Unk_f39100(void* a0, Unk_239a418& a1) {
    Unk_f39100_Self* self = static_cast<Unk_f39100_Self*>(a0);
    Unk_f39100_Local48 l0 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_f39100_Local58_0* p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f39100_Local58_0_48*>(&p0->field_48)->vf2();
    }
    Unk_f39100_Local48_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f39100_Local48_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_f39100_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f39100_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_f39100_Self_2b0_2e0* p3 = p2->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f39100_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
    }
    reinterpret_cast<Unk_f39100_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_13133a0(p3, 0, reinterpret_cast<Unk_23a0e68&>(a1), 0, 0);
    Unk_f39100_Local58_0* l1;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f39100_Local58_0_48*>(&p0->field_48)->vf2();
    }
    Unk_f38cc0(self, 0x20e514c0d0bf078d, 0x1e62d2ab07d68529, &l1, 0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f39100_Local58_0_48*>(&p0->field_48)->vf3();
        l1 = nullptr;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f39100_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f39100_Local58_0_48*>(&p0->field_48)->vf3();
}
