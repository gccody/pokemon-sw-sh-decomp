// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_34dcf0_Local68 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    bool field_18;
    u8 _19[0x3];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_34dcf0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Local68, field_1c, 0x1c);
struct Unk_24df328_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(u64, void*, u32, void*, u32);
};
struct Unk_34dcf0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10(u64, u32, void*);
};
struct Unk_34dcf0_Self {
    void* field_0;
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x14];
    Unk_34dcf0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_34dcf0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34dcf0_Self, field_30, 0x30);
struct Unk_34dcf0_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_34dcf0_Local38, field_0, 0x0);
void Unk_304740(s32, void*);
void* Unk_3046a0(s32, u64, u32);
u32 Unk_34de90(void*, u32, void*);
extern Unk_24df328_Data_0* Unk_24df328;
extern u32 Unk_237e820;

// 0x710034dcf0
u32 Unk_34dcf0(void* a0, u64 a1, u32 a2, u64 a3) {
    Unk_34dcf0_Self* self = static_cast<Unk_34dcf0_Self*>(a0);
    Unk_34dcf0_Local38 l1;
    Unk_34dcf0_Local68 l0;
    l0.field_1c = static_cast<u32>(-1);
    l0.field_0 = 0;
    l0.field_10 = a3;
    l0.field_18 = true;
    l0.field_8 = 0;
    Unk_24df328_Data_0* p0 = Unk_24df328;
    if (p0->vf4(a1, &l0, 0, &self->field_30, 1) != 1) {
        Unk_24df328_Data_0* p1 = Unk_24df328;
        l0.field_18 = false;
        u32 r0 = p1->vf4(a1, &l0, 0, &self->field_30, 1);
        if (r0 != 1) {
            return r0;
        }
    }
    Unk_34dcf0_Self_30* p2 = self->field_30;
    u32 r1 = p2->vf6();
    self->field_18 = r1;
    if (r1 == 0) {
        return 2;
    }
    u32 v0 = self->field_14;
    void* p3 = self->field_0;
    void* p5;
    if (v0 < r1) {
        u32 v3;
        if (p3 != nullptr) {
            u32* p4 = &Unk_237e820;
            u32 v1 = Unk_237e820;
            Unk_304740(v1, p3);
            u32 v2 = self->field_18;
            v3 = v2;
        } else {
            v3 = r1;
        }
        u32 v4 = v3 > 0x8000 ? v3 : 0x8000;
        self->field_14 = v4;
        u32 v5 = Unk_237e820;
        u64 v6 = static_cast<u64>(v4);
        void* r2 = Unk_3046a0(v5, v6, 0x20);
        self->field_0 = r2;
        p5 = r2;
    } else {
        p5 = p3;
    }
    if (p5 == nullptr) {
        return 0x34;
    }
    if (a2 == 0) {
        return 1;
    }
    *reinterpret_cast<u64*>(&l1) = 0;
    Unk_34dcf0_Self_30* p6 = self->field_30;
    u32 r3 = p6->vf10(static_cast<u64>(a2), 0, &l1);
    if (r3 == 1) {
        u32 v7 = l1.field_0;
        u32 v8 = a2 - v7;
        u32 l2;
        u32 r4 = Unk_34de90(self, v8, &l2);
        u32 v9 = l2;
        u32 v10 = v9 == v8 ? r4 : 2;
        return v10;
    }
    return r3;
}
