// Scope: common
#include <types.h>
struct Unk_c2fcb0_Local38_0;
struct Unk_c2fcb0_Local38 {
    Unk_c2fcb0_Local38() {}
    Unk_c2fcb0_Local38(const Unk_c2fcb0_Local38&);
    Unk_c2fcb0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c2fcb0_Local38, field_0, 0x0);
struct Unk_c2fcb0_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c2fcb0_Local48, field_0, 0x0);
struct Unk_c2fcb0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c2fcb0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2fcb0_Self_60, field_b0, 0xb0);
struct Unk_c2fcb0_Self {
    u64 _0[0xc];
    Unk_c2fcb0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2fcb0_Self, field_60, 0x60);
struct Unk_c2fcb0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2fcb0_Local38_0, field_48, 0x48);
struct Unk_c20e80_Result {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c20e80_Result, field_40, 0x40);
Unk_c2fcb0_Local38 Unk_c20f60(u64);
void Unk_c2e1f0(void*, void*, void*, void*);
Unk_c20e80_Result* Unk_c20e80(const u8&);

// 0x7100c2fcb0
u64 Unk_c2fcb0(void* a0) {
    Unk_c2fcb0_Self* self = static_cast<Unk_c2fcb0_Self*>(a0);
    Unk_c2fcb0_Local38 l0 = Unk_c20f60(self->field_60->field_b0);
    u64 l1;
    l1 = 0xddec8c8e6e075e64;
    Unk_c2fcb0_Local38_0* p0 = l0.field_0;
    Unk_c2fcb0_Local48 l3;
    Unk_c2fcb0_Local38_0* l2;
    l2 = p0;
    *reinterpret_cast<u64*>(&l3) = 0xe3bf5556fb33a90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p0->field_48)->vf2();
    }
    Unk_c2e1f0(self, &l1, &l3, &l2);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p0->field_48)->vf3();
        l2 = nullptr;
    }
    l1 = 0x5842fa9b81a420e;
    Unk_c2fcb0_Local38_0* p1 = l0.field_0;
    *reinterpret_cast<u64*>(&l3) = 0xb90cf33779f25147;
    Unk_c2fcb0_Local38_0* l4;
    l4 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p1->field_48)->vf2();
    }
    Unk_c2e1f0(self, &l1, &l3, &l4);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p1->field_48)->vf3();
        l4 = nullptr;
    }
    l1 = 0xcbad92915bf0d396;
    Unk_c2fcb0_Local38_0* p2 = l0.field_0;
    *reinterpret_cast<u64*>(&l3) = 0xb340ca007f312fb2;
    Unk_c2fcb0_Local38_0* l5;
    l5 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p2->field_48)->vf2();
    }
    Unk_c2e1f0(self, &l1, &l3, &l5);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p2->field_48)->vf3();
        l5 = nullptr;
    }
    l3.field_0 = 0;
    s32 v0;
    do {
        l1 = 0xaf706e7045a584cb;
        void* p3 = Unk_c20e80(*reinterpret_cast<u8*>(&l3))->field_40;
        Unk_c2fcb0_Local38_0* p4 = l0.field_0;
        Unk_c2fcb0_Local38_0* l6;
        l6 = p4;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p4->field_48)->vf2();
        }
        Unk_c2e1f0(self, &l1, p3, &l6);
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p4->field_48)->vf3();
            l6 = nullptr;
        }
        v0 = l3.field_0 + 1;
        l3.field_0 = v0;
    } while (static_cast<u8>(v0) < 7);
    Unk_c2fcb0_Local38_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_c2fcb0_Local38_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
    return r1;
}
