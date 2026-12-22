// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7a0bb0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a0bb0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a0bb0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a0bb0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7a0bb0_Local48_0;
struct Unk_7a0bb0_Local48 {
    Unk_7a0bb0_Local48() {}
    Unk_7a0bb0_Local48(const Unk_7a0bb0_Local48&);
    Unk_7a0bb0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Local48, field_0, 0x0);
struct Unk_7a0bb0_Self_60;
struct Unk_7a0bb0_Self_2b0;
struct Unk_7a0bb0_Self {
    u64 _0[0xc];
    Unk_7a0bb0_Self_60* field_60;
    u8 _68[0x248];
    Unk_7a0bb0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Self, field_2b0, 0x2b0);
struct Unk_7a0bb0_Self_2b0_2e0;
struct Unk_7a0bb0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_7a0bb0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Self_2b0, field_2e0, 0x2e0);
struct Unk_7a0bb0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Self_60, field_b0, 0xb0);
struct Unk_7a0bb0_Local38_0;
struct Unk_7a0bb0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_7a0bb0_Local38_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Local48_0, field_60, 0x60);
struct Unk_23a8a98_Data {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23a8a98_Data, field_8, 0x8);
struct Unk_7a0bb0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Self_2b0_2e0, field_48, 0x48);
struct Unk_7a0bb0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a0bb0_Local38_0, field_48, 0x48);
void Unk_1315590(void*, u32, u16);
Unk_7a0bb0_Local48 Unk_e7eb10(u64, u32);
void Unk_79ebb0(void*, u64, u64, void*, u32);
extern Unk_23a8a98_Data Unk_23a8a98;

// 0x71007a0bb0
u64 Unk_7a0bb0(void* a0, u32 a1) {
    Unk_7a0bb0_Self* self = static_cast<Unk_7a0bb0_Self*>(a0);
    Unk_7a0bb0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7a0bb0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_7a0bb0_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a0bb0_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    Unk_1315590(p1, 0, static_cast<u16>(a1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a0bb0_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_7a0bb0_Self_2b0_48*>(&p0->field_48)->vf3();
    u64 v0 = Unk_23a8a98.field_8;
    Unk_7a0bb0_Local38_0* l1;
    Unk_7a0bb0_Local48 l0 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_7a0bb0_Local38_0* p2 = l0.field_0->field_60;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7a0bb0_Local38_0_48*>(&p2->field_48)->vf2();
    }
    Unk_79ebb0(self, 0xbc664d90b65bf5b9, v0, &l1, 0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7a0bb0_Local38_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_7a0bb0_Local48_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_7a0bb0_Local48_0_48*>(&p3->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}
