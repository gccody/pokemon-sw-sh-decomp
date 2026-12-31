// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_13b8e30_Local60_18;
struct Unk_13b8e30_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13b8e30_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local60, field_18, 0x18);
struct Unk_13b8e30_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13b8e30_Local80_18;
struct Unk_13b8e30_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13b8e30_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local80, field_18, 0x18);
struct Unk_13b8e30_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13b8e30_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local60_18, field_48, 0x48);
struct Unk_13b8e30_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b8e30_Local80_18, field_48, 0x48);
struct Unk_13b8e30_Self_0_90;
struct Unk_13b8e30_Self_0 {
    u64 _0[0x12];
    Unk_13b8e30_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13b8e30_Self_0, field_90, 0x90);
struct Unk_13b8e30_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13b8e30_Self_0_90, field_60, 0x60);
f32 Unk_680e00(void*, u64);
u64 Unk_680c80(void*, void*);
s32 Unk_680d80(void*, u64);
Unk_13b8e30_Local60 Unk_680f00(void*, u64);
extern "C" void amx_Push(void*, u64);
extern "C" void amx_PushString(void*, void*, void*, void*, u32, u32);
void Unk_13a8200(void*, void*);

// 0x71013b8e30
u64 Unk_13b8e30(void* a0, void* a1) {
    Unk_13b8e30_Self_0** self = static_cast<Unk_13b8e30_Self_0**>(a0);
    Unk_13b8e30_Self_0* p0 = *self;
    Unk_13b8e30_Local60 l0;
    l0.field_0 = 0x55b80082dc532bc4;
    l0.field_8 = "FNumber";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13b8e30_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13b8e30_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xbdcf427f33c924ac;
    l0.field_8 = "FocusDistance";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13b8e30_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13b8e30_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x640fec576b679066;
    l0.field_8 = "Frame";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13b8e30_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13b8e30_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13b8e30_Local80 l1;
    l1.field_0 = 0x6578a04fa49328ff;
    l1.field_8 = "Ease";
    l1.field_10 = 4;
    l1.field_18 = nullptr;
    new (&l0) Unk_13b8e30_Local60(Unk_680f00(a1, Unk_680c80(a1, &l1)));
    Unk_13b8e30_Local80_18* p4 = l1.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13b8e30_Local80_18_48*>(&p4->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0xa1a5a39f1e539c0a;
    l1.field_8 = "Offset";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    f32 r3 = Unk_680e00(a1, Unk_680c80(a1, &l1));
    Unk_13b8e30_Local80_18* p5 = l1.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13b8e30_Local80_18_48*>(&p5->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r3)));
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    s64 v0 = static_cast<s64>(r2);
    amx_Push(p0->field_90->field_60, v0);
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r0)));
    l1.field_0 = 0x3209b67fc4685c3e;
    l1.field_8 = "CS_PfxDofCharaStart";
    l1.field_10 = 0x13;
    l1.field_18 = nullptr;
    Unk_13a8200(p0, &l1);
    Unk_13b8e30_Local80_18* p6 = l1.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13b8e30_Local80_18_48*>(&p6->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_13b8e30_Local60_18* p7 = l0.field_18;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r4 = reinterpret_cast<Unk_13b8e30_Local60_18_48*>(&p7->field_48)->vf3();
    l0.field_18 = nullptr;
    return r4;
}
