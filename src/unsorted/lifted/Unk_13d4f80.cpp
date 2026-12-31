// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_680be0;
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13d4f80_Local70_18;
struct Unk_13d4f80_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13d4f80_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13d4f80_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d4f80_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d4f80_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d4f80_Local70, field_18, 0x18);
struct Unk_13d4f80_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13d4f80_Localb0_18;
struct Unk_13d4f80_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13d4f80_Localb0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13d4f80_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d4f80_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d4f80_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d4f80_Localb0, field_18, 0x18);
struct Unk_13d4f80_Localb0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13d4f80_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d4f80_Local70_18, field_48, 0x48);
struct Unk_13d4f80_Localb0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d4f80_Localb0_18, field_48, 0x48);
struct Unk_13d4f80_Self_0_90;
struct Unk_13d4f80_Self_0 {
    u64 _0[0x12];
    Unk_13d4f80_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d4f80_Self_0, field_90, 0x90);
struct Unk_13d4f80_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d4f80_Self_0_90, field_60, 0x60);
struct Unk_13d9fb0_Local50_18;
struct Unk_13d9fb0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13d9fb0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Local50, field_18, 0x18);
struct Unk_13d9fb0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13d9fb0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Local50_18, field_48, 0x48);
struct Unk_13d9fb0_Self_0_90;
struct Unk_13d9fb0_Self_0 {
    u64 _0[0x12];
    Unk_13d9fb0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Self_0, field_90, 0x90);
struct Unk_13d9fb0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d9fb0_Self_0_90, field_60, 0x60);
Unk_13d4f80_Local70 Unk_680f00(void*, u64);
u64 Unk_680c80(void*, void*);
u64 Unk_13a8100(u64, void*);
void* Unk_680be0_getField8Ptr(Unk_680be0*);
s32 Unk_13a8270(u64, void*);
extern "C" void amx_PushString(void*, void*, void*, void*, u32, u32);
extern "C" void amx_Push(void*, u64);
extern u8 Unk_1b11999 __attribute__((visibility("hidden")));
f32 Unk_680e00(void*, u64);
void Unk_13a8200(void*, void*);

// 0x71013d4f80
u64 Unk_13d4f80(void* a0, void* a1) {
    Unk_13d4f80_Self_0** self = static_cast<Unk_13d4f80_Self_0**>(a0);
    Unk_13d4f80_Self_0* p0 = *self;
    Unk_13d4f80_Local70 l1;
    Unk_13d4f80_Local70 l0;
    l0.field_0 = 0x47a4e9e4107c98d9;
    l0.field_8 = "CharaID";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    new (&l1) Unk_13d4f80_Local70(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0), &l1);
    Unk_13d4f80_Local70_18* p1 = l1.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p1->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_13d4f80_Local70_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    u64 v0;
    if (r0 == 0x84ec145abd8cfa3e) {
        u64 r1 = Unk_13a8100(reinterpret_cast<u64>(p0),
                             Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
        v0 = r1;
    } else {
        v0 = r0;
    }
    l0.field_0 = 0x7e73ad0104c4c5e2;
    l0.field_8 = "MessageLabel";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    new (&l1) Unk_13d4f80_Local70(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    u64 v1 = l1.field_0;
    Unk_13d4f80_Local70_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_13d4f80_Local70_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xcd1b6a492ef2ce21;
    l0.field_8 = "SpeakType";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    new (&l1) Unk_13d4f80_Local70(Unk_680f00(a1, Unk_680c80(a1, &l0)));
    Unk_13d4f80_Local70_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13d4f80_Local70 l2;
    l2.field_0 = 0x45e350da1d34436d;
    l2.field_8 = "Type";
    l2.field_10 = 4;
    l2.field_18 = nullptr;
    new (&l0) Unk_13d4f80_Local70(Unk_680f00(a1, Unk_680c80(a1, &l2)));
    Unk_13d4f80_Local70_18* p6 = l2.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p6->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_13d4f80_Localb0 l3;
    l3.field_0 = 0x4b601b26d5bc45a9;
    l3.field_8 = reinterpret_cast<u64>(&Unk_1b11999);
    l3.field_10 = 3;
    l3.field_18 = nullptr;
    new (&l2) Unk_13d4f80_Local70(Unk_680f00(a1, Unk_680c80(a1, &l3)));
    Unk_13d4f80_Localb0_18* p7 = l3.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Localb0_18_48*>(&p7->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    s32 r2 = Unk_13a8270(reinterpret_cast<u64>(p0), a1);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l2.field_8), 0, 0);
    s64 v2 = static_cast<s64>(r2);
    void* p8 = p0->field_90->field_60;
    amx_Push(p8, v2);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l1.field_8), 0, 0);
    amx_Push(p0->field_90->field_60, v1);
    amx_Push(p0->field_90->field_60, v0);
    Unk_13d4f80_Local70_18* p9 = l2.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p9->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_13d4f80_Local70_18* p10 = l0.field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p10->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13d4f80_Local70_18* p11 = l1.field_18;
    if (p11 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13d4f80_Local70_18_48*>(&p11->field_48)->vf3();
    l1.field_18 = nullptr;
    return r3;
}

// 0x71013d9fb0
u64 Unk_13d9fb0(void* a0, void* a1) {
    Unk_13d9fb0_Self_0** self = static_cast<Unk_13d9fb0_Self_0**>(a0);
    Unk_13d9fb0_Self_0* p0 = *self;
    u64 r0 = Unk_13a8100(reinterpret_cast<u64>(p0),
                         Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_13d9fb0_Local50 l0;
    l0.field_0 = 0xd0aa6978130d3378;
    l0.field_8 = "Angle";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13d9fb0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13d9fb0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    amx_Push(p0->field_90->field_60, r0);
    l0.field_0 = 0x603ab06c9edfcda7;
    l0.field_8 = "CS_FObjSetAng";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13d9fb0_Local50_18* p2 = l0.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_13d9fb0_Local50_18_48*>(&p2->field_48)->vf3();
    l0.field_18 = nullptr;
    return r2;
}
