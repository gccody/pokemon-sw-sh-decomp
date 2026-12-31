// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_13b8550_Local50_18;
struct Unk_13b8550_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13b8550_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13b8550_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13b8550_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13b8550_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13b8550_Local50, field_18, 0x18);
struct Unk_13b8550_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13b8550_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b8550_Local50_18, field_48, 0x48);
struct Unk_13b8550_Self_0_90;
struct Unk_13b8550_Self_0 {
    u64 _0[0x12];
    Unk_13b8550_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13b8550_Self_0, field_90, 0x90);
struct Unk_13b8550_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13b8550_Self_0_90, field_60, 0x60);
f32 Unk_680e00(void*, u64);
u64 Unk_680c80(void*, void*);
extern "C" void amx_Push(void*, u64);

// 0x71013b8550
void Unk_13b8550(void* a0, void* a1) {
    Unk_13b8550_Self_0** self = static_cast<Unk_13b8550_Self_0**>(a0);
    Unk_13b8550_Self_0* p0 = *self;
    Unk_13b8550_Local50 l0;
    l0.field_0 = 0x55b80082dc532bc4;
    l0.field_8 = "FNumber";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    f32 r0 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13b8550_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13b8550_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xbdcf427f33c924ac;
    l0.field_8 = "FocusDistance";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    f32 r1 = Unk_680e00(a1, Unk_680c80(a1, &l0));
    Unk_13b8550_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13b8550_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r1)));
    amx_Push(p0->field_90->field_60, Unk_Bits(static_cast<f64>(r0)));
}
