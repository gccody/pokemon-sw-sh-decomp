// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1459ac0;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_147bbc0_Self_70;
struct Unk_147bbc0_Local208_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_147bbc0_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_147bbc0_Local208_18* field_18;
    u8 _20[0x1a9];
    u8 field_1c9;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_1c9, 0x1c9);
struct Unk_147bbc0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_147bbc0_Self_60;
struct Unk_147bbc0_Self_68;
struct Unk_243dd28;
struct Unk_147bbc0_Self {
    u64 _0[0xc];
    Unk_147bbc0_Self_60* field_60;
    Unk_147bbc0_Self_68* field_68;
    Unk_147bbc0_Self_70* field_70;
    Unk_243dd28* field_78;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self, field_78, 0x78);
struct Unk_243d5a8_80;
struct Unk_147bbc0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x28];
    Unk_243d5a8_80* field_30;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self_68_60, field_30, 0x30);
struct Unk_a7bb80_Views;
struct Unk_147bbc0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243dd28 {
    void Unk_1471d50(u32);
};
struct Unk_147bbc0_Local208_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u32) const;
};
struct Unk_147bbc0_Self_68_60_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d5a8_80 {
    void Unk_1458310(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_80, field_48, 0x48);
struct Unk_147bbc0_Self_60 {
    u64 _0[0xc];
    Unk_147bbc0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self_60, field_60, 0x60);
struct Unk_147bbc0_S0 {
    u64 _0[0xf];
    Unk_243d5a8_78* field_78;
    u8 _80[0x10];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147bbc0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147bbc0_S0, field_94, 0x94);
struct Unk_147bbc0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self_70, field_48, 0x48);
struct Unk_147bbc0_Self_68 {
    u64 _0[0xc];
    Unk_147bbc0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Self_68, field_60, 0x60);
struct Unk_147bbc0_Local208_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_147bbc0_Local208_18, field_48, 0x48);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
u64 Unk_1459d20(void*, void*);
Unk_d0c0_String Unk_1459ac0_call(const Unk_1459ac0*, void*);

// 0x710147bbc0
void Unk_147bbc0(void* a0) {
    Unk_147bbc0_Self* self = static_cast<Unk_147bbc0_Self*>(a0);
    u64 l1;
    Unk_d0c0_String l0;
    Unk_147bbc0_Self_70* p0;
    Unk_147bbc0_Self_68* p1;
    Unk_147bbc0_Self_68_60* p2;
    Unk_147bbc0_Self_68_60* p3;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p4;
    Unk_147bbc0_S0* p5;
    Unk_239a418_Type* p6;
    Unk_147bbc0_Self_60_60* p7;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p8;
    Unk_239a418_Type* p9;
    Unk_239a418_Type* p10;
    Unk_a7bb80_Views* p11;
    Unk_243dd28* r3;
    Unk_147bbc0_Local208_18* p12;
    u64 r4;
    bool v0;
    Unk_147bbc0_Self_68_60* p13;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* p14;
    Unk_239a418_Type* p15;
    Unk_243d5a8_80* p16;
    new (&l0) Unk_d0c0_String("StateAlbumCardDetails");
    p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_147bbc0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    p1 = self->field_68;
    if (p1 != nullptr) {
        p2 = p1->field_60;
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    if (p3 != nullptr) {
        r0 = p3->vf0();
        r1 = Unk_243d5a8::Unk_GetType();
        p4 = r0;
        for (;;) {
            if (p4 == nullptr) {
                p5 = nullptr;
                goto label0;
            }
            if (p4 == r1) {
                break;
            }
            p6 = p4->field_0;
            p4 = p6;
        }
        p5 = reinterpret_cast<Unk_147bbc0_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
    } else {
        p5 = nullptr;
    }
label0:;
    p7 = self->field_60->field_60;
    r2 = p7->vf0();
    p8 = Unk_23f41d0::Unk_GetType();
    p9 = r2;
    while (p9 != p8) {
        p10 = p9->field_0;
        p9 = p10;
    }
    p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_147bbc0_Self_70*>(0xcf1fa441716369c6);
    l0.field_8 = "ViewCardInfo";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    r3 = p11->Unk_a7bb80<Unk_243dd28>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_147bbc0_Local208_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r3;
    r4 = p5->field_78->Unk_1459e50(p5->field_90, p5->field_94);
    l1 = r4;
    if (static_cast<u32>(r4) != 0) {
        v0 = (Unk_1459d20(p5->field_78, &l1) >> 0x30 & 1) != 0;
    } else {
        new (&l0) Unk_d0c0_String(
            Unk_1459ac0_call(reinterpret_cast<const Unk_1459ac0*>(p5->field_78), &l1));
        v0 = l0.field_1c9 != 0;
    }
    r3->Unk_1471d50(v0);
    p13 = self->field_68->field_60;
    r5 = p13->vf0();
    r6 = Unk_243d5a8::Unk_GetType();
    p14 = r5;
    while (p14 != r6) {
        p15 = p14->field_0;
        p14 = p15;
    }
    p16 = p13->field_30;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_147bbc0_Self_68_60_30_48*>(&p16->field_48)->vf2();
    }
    p16->Unk_1458310(4);
    if (p16 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_147bbc0_Self_68_60_30_48*>(&p16->field_48)->vf3();
}
