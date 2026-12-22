// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab9780;
struct Unk_ab97b0;
struct Unk_b0cae0_Self {
    u32 _0[0x29];
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
    u8 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_b0cae0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_b0cae0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b0cae0_Self, field_ac, 0xac);
struct Unk_b0cb00_Self {
    u32 _0[0x7];
    u8 field_1c;
    u8 _1d[0x3];
    u32 field_20;
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_b0cb00_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_b0cb00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b0cb00_Self, field_24, 0x24);
struct Unk_b0acb0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
struct Unk_b0d290_Local28_0;
struct Unk_b0d290_Local28 {
    Unk_b0d290_Local28() {}
    Unk_b0d290_Local28(const Unk_b0d290_Local28&);
    Unk_b0d290_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b0d290_Local28, field_0, 0x0);
struct Unk_b0d290_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b0d290_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b0d290_Self_148;
struct Unk_b0d290_Self {
    u64 _0[0x29];
    Unk_b0d290_Self_148* field_148;
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b0d290_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b0d290_Self, field_150, 0x150);
struct Unk_b0d290_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b0d290_Self_148, field_48, 0x48);
struct Unk_b0d290_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b0d290_Local28_0, field_48, 0x48);
Unk_b0acb0_Result* Unk_b0acb0(void*);
Unk_b0d290_Local28 Unk_ab9780_get(const Unk_ab9780*);
u8 Unk_ab97b0_getField1e0(const Unk_ab97b0*);
bool Unk_1100e00(void*, u32, u64);

// 0x7100b0cae0
void Unk_b0cae0(void* a0) {
    Unk_b0cae0_Self* self = static_cast<Unk_b0cae0_Self*>(a0);
    ++self->field_ac;
    self->field_a8 = 0xb;
    self->field_a4 = 1;
}

// 0x7100b0cb00
void Unk_b0cb00(void* a0) {
    Unk_b0cb00_Self* self = static_cast<Unk_b0cb00_Self*>(a0);
    ++self->field_24;
    self->field_20 = 0xb;
    self->field_1c = 1;
}

// 0x7100b0d290
bool Unk_b0d290(void* a0) {
    Unk_b0d290_Self* self = static_cast<Unk_b0d290_Self*>(a0);
    Unk_b0acb0_Result* r0 = Unk_b0acb0(self);
    bool v2;
    if (r0 != nullptr && r0->vf8() == 3) {
        Unk_b0d290_Local28 l0 = Unk_ab9780_get(reinterpret_cast<const Unk_ab9780*>(r0));
        Unk_b0d290_Local28_0* p0 = l0.field_0;
        if (p0 != nullptr) {
            Unk_b0d290_Local28_0* p6;
            bool v3;
            if (self->field_148 != nullptr) {
                u8 r1 = Unk_ab97b0_getField1e0(reinterpret_cast<const Unk_ab97b0*>(r0));
                Unk_b0d290_Self_148* p1 = self->field_148;
                Unk_b0d290_Self_148* l1;
                l1 = p1;
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_b0d290_Self_148_48*>(&p1->field_48)->vf2();
                }
                u32 v0 = r1;
                bool r2 = Unk_1100e00(&l1, v0, reinterpret_cast<u64>(self->field_150));
                Unk_b0d290_Self_148* p2 = l1;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_b0d290_Self_148_48*>(&p2->field_48)->vf3();
                    l1 = nullptr;
                }
                Unk_b0d290_Local28_0* p3 = l0.field_0;
                Unk_b0d290_Local28_0* l2;
                l2 = p3;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_b0d290_Local28_0_48*>(&p3->field_48)->vf2();
                }
                bool r3 = Unk_1100e00(&l2, v0, reinterpret_cast<u64>(self->field_150));
                Unk_b0d290_Local28_0* p4 = l2;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_b0d290_Local28_0_48*>(&p4->field_48)->vf3();
                    l2 = nullptr;
                }
                Unk_b0d290_Local28_0* p5 = l0.field_0;
                s32 v1 = r2 & r3;
                if (p5 == nullptr) {
                    v2 = v1 != 0;
                    return v2;
                }
                p6 = p5;
                v3 = v1 != 0;
            } else {
                p6 = p0;
                v3 = false;
            }
            reinterpret_cast<Unk_b0d290_Local28_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
            v2 = v3;
        } else {
            v2 = false;
        }
    } else {
        v2 = false;
    }
    return v2;
}
