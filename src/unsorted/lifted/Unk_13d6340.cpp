// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13d6340_Local60_18;
struct Unk_13d6340_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13d6340_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13d6340_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d6340_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d6340_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d6340_Local60, field_18, 0x18);
struct Unk_13d6340_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13d6340_Local80_18;
struct Unk_13d6340_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13d6340_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13d6340_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13d6340_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13d6340_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13d6340_Local80, field_18, 0x18);
struct Unk_13d6340_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13d6340_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d6340_Local60_18, field_48, 0x48);
struct Unk_13d6340_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d6340_Local80_18, field_48, 0x48);
struct Unk_13d6340_Self_0_90;
struct Unk_13d6340_Self_0 {
    u64 _0[0x12];
    Unk_13d6340_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13d6340_Self_0, field_90, 0x90);
struct Unk_13d6340_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13d6340_Self_0_90, field_60, 0x60);
bool Unk_680e70(void*, u64);
u64 Unk_680c80(void*, void*);
Unk_13d6340_Local60 Unk_680f00(void*, u64);
s32 Unk_680d80(void*, u64);
extern "C" void amx_Push(void*, u64);
extern "C" void amx_PushString(void*, void*, void*, void*, u32, u32);

// 0x71013d6340
u64 Unk_13d6340(void* a0, void* a1) {
    Unk_13d6340_Self_0** self = static_cast<Unk_13d6340_Self_0**>(a0);
    Unk_13d6340_Self_0* p0 = *self;
    Unk_13d6340_Local60 l0;
    l0.field_0 = 0xefb3f72ff299f8f;
    l0.field_8 = "IsScriptMsg";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    bool r0 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13d6340_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13d6340_Local80 l1;
    l1.field_0 = 0xa354cbbb1a5c2589;
    l1.field_8 = "MessageLabel1";
    l1.field_10 = 0xd;
    l1.field_18 = nullptr;
    new (&l0) Unk_13d6340_Local60(Unk_680f00(a1, Unk_680c80(a1, &l1)));
    u64 v0 = l0.field_0;
    Unk_13d6340_Local60_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local60_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13d6340_Local80_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local80_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0xa354c8bb1a5c2070;
    l1.field_8 = "MessageLabel2";
    l1.field_10 = 0xd;
    l1.field_18 = nullptr;
    new (&l0) Unk_13d6340_Local60(Unk_680f00(a1, Unk_680c80(a1, &l1)));
    u64 v1 = l0.field_0;
    Unk_13d6340_Local60_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local60_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13d6340_Local80_18* p5 = l1.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local80_18_48*>(&p5->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0x9d9feb6edfc5ceb0;
    l1.field_8 = "MenuPos";
    l1.field_10 = 7;
    l1.field_18 = nullptr;
    new (&l0) Unk_13d6340_Local60(Unk_680f00(a1, Unk_680c80(a1, &l1)));
    Unk_13d6340_Local80_18* p6 = l1.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local80_18_48*>(&p6->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0x4d64280032de8e83;
    l1.field_8 = "InitPos";
    l1.field_10 = 7;
    l1.field_18 = nullptr;
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l1));
    Unk_13d6340_Local80_18* p7 = l1.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local80_18_48*>(&p7->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0x59f780da124cba17;
    l1.field_8 = "IsUseExtraMsg";
    l1.field_10 = 0xd;
    l1.field_18 = nullptr;
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, &l1));
    Unk_13d6340_Local80_18* p8 = l1.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_13d6340_Local80_18_48*>(&p8->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    u64 v2 = static_cast<u64>(r2);
    amx_Push(p0->field_90->field_60, v2);
    s64 v3 = static_cast<s64>(r1);
    amx_Push(p0->field_90->field_60, v3);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    amx_Push(p0->field_90->field_60, v1);
    amx_Push(p0->field_90->field_60, v0);
    u64 v4 = static_cast<u64>(r0);
    amx_Push(p0->field_90->field_60, v4);
    Unk_13d6340_Local60_18* p9 = l0.field_18;
    if (p9 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13d6340_Local60_18_48*>(&p9->field_48)->vf3();
    l0.field_18 = nullptr;
    return r3;
}
