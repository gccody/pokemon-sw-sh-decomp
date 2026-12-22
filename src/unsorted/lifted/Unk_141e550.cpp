// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e807f0;
struct Unk_141e550_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x110];
    u32 field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_141e550_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_141e550_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_141e550_Self, field_5d8, 0x5d8);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
};
struct Unk_142a1c0_Self_58;
struct Unk_142a1c0_Self_68;
struct Unk_243a1a0 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_243a1a0(void*);
    Unk_142a1c0_Self_58* field_58;
    u32 field_60;
    u8 _64[0x4];
    Unk_142a1c0_Self_68* field_68;
    u64 field_70;
    u8 _78[0x8];
    void* field_80;
    u64 field_88;
    u8 _90[0x20];
    u64 field_b0;
    u8 _b8[0x8];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_243a1a0, field_c0, 0xc0);
struct Unk_142a1c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a1c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a1c0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x28];
    Unk_142a1c0_Self_58* field_78;
};
PKMN_OFFSET_ASSERT(Unk_142a1c0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_142a1c0_Self_68, field_78, 0x78);
struct Unk_142a1c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a1c0_Self_58, field_48, 0x48);
struct Unk_142a1c0_S0 {
    u8 _0[0x8];
};
struct Unk_142a950_Self_70;
struct Unk_142a950_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0xc];
    Unk_142a950_Self_70* field_70;
    u8 _78[0x48];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_142a950_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_142a950_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_142a950_Self, field_c0, 0xc0);
struct Unk_142a950_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142a950_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142a950_Self_70, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1500c40(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_141c820(void*);
Unk_142a1c0_Self_68* Unk_142ac80(void*, void*);
void Unk_142a090(void*, void*);
void Unk_142a120(void*);

// 0x710141e550
void Unk_141e550(void* a0) {
    Unk_141e550_Self* self = static_cast<Unk_141e550_Self*>(a0);
    self->field_5d8 = static_cast<u32>(-1);
    void* p0 = self->field_2b0;
    u64 l0;
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0), *&l0);
    if (r0 != nullptr) {
        r0->field_58 |= 1;
    }
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_141c820(self);
}

// 0x710142a1c0
Unk_243a1a0::Unk_243a1a0(void* a0) : Unk_239a418() {
    field_60 = 0;
    field_70 = 0;
    field_68 = nullptr;
    Unk_142a1c0_Self_58* p0 = field_58;
    field_80 = a0;
    field_88 = 0x1fffffffffffffff;
    field_b0 = 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_58_48*>(&p0->field_48)->vf2();
    }
    Unk_142a1c0_S0 l0;
    Unk_142a1c0_Self_68* r0 = Unk_142ac80(&l0, a0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_68_48*>(&r0->field_48)->vf2();
    }
    Unk_142a1c0_Self_68* p1 = field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_68_48*>(&p1->field_48)->vf3();
        field_68 = nullptr;
    }
    field_68 = r0;
    Unk_142a1c0_Self_68* l1;
    l1 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_68_48*>(&r0->field_48)->vf2();
    }
    Unk_142a090(r0, &l1);
    Unk_142a1c0_Self_68* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_68_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_142a1c0_Self_68* p3 = field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_58_48*>(&p0->field_48)->vf2();
    }
    Unk_142a1c0_Self_58* p4 = p3->field_78;
    p3->field_78 = p0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_142a1c0_Self_58_48*>(&p4->field_48)->vf3();
    }
    field_c0 = false;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_142a1c0_Self_58_48*>(&p0->field_48)->vf3();
}

// 0x710142a950
void Unk_142a950(void* a0, void* a1) {
    Unk_142a950_Self* self = static_cast<Unk_142a950_Self*>(a0);
    Unk_142a950_Self_70** p1_ = static_cast<Unk_142a950_Self_70**>(a1);
    Unk_142a950_Self_70* p0 = self->field_70;
    Unk_142a950_Self_70* p1 = *p1_;
    if (p0 != p1) {
        if (p1 != nullptr) {
            reinterpret_cast<Unk_142a950_Self_70_48*>(&p1->field_48)->vf2();
            Unk_142a120(p1);
            u32 v0 = self->field_60;
            self->field_60 = v0 - 1;
            reinterpret_cast<Unk_142a950_Self_70_48*>(&p1->field_48)->vf3();
            return;
        }
        Unk_142a120(nullptr);
        u32 v1 = self->field_60;
        self->field_60 = v1 - 1;
        return;
    }
    self->field_c0 = 1;
}
