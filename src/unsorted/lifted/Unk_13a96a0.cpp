// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13a96a0_Local50_18;
struct Unk_13a96a0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13a96a0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local50, field_18, 0x18);
struct Unk_13a96a0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13a96a0_Local70_18;
struct Unk_13a96a0_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13a96a0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local70, field_18, 0x18);
struct Unk_13a96a0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a96a0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local50_18, field_48, 0x48);
struct Unk_13a96a0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a96a0_Local70_18, field_48, 0x48);
struct Unk_13a96a0_Self_0_90;
struct Unk_13a96a0_Self_0 {
    u64 _0[0x12];
    Unk_13a96a0_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13a96a0_Self_0, field_90, 0x90);
struct Unk_13a96a0_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a96a0_Self_0_90, field_60, 0x60);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
Unk_13a96a0_Local50 Unk_680f00(void*, u64);
bool Unk_680e70(void*, u64);
extern "C" void amx_Push(void*, u64);
extern "C" void amx_PushString(void*, void*, void*, void*, u32, u32);
void Unk_13a8200(void*, void*);
bool Unk_137f6b0(void*, u32);
void Unk_137f800(void*, u32);
extern void* Unk_24ba4e0;

// 0x71013a96a0
u64 Unk_13a96a0(void* a0, void* a1) {
    Unk_13a96a0_Self_0** self = static_cast<Unk_13a96a0_Self_0**>(a0);
    Unk_13a96a0_Self_0* p0 = *self;
    Unk_13a96a0_Local50 l0;
    l0.field_0 = 0x640fec576b679066;
    l0.field_8 = "Frame";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13a96a0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a96a0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_13a96a0_Local70 l1;
    l1.field_0 = 0xda67c6bb223226b;
    l1.field_8 = "FadeType";
    l1.field_10 = 8;
    l1.field_18 = nullptr;
    new (&l0) Unk_13a96a0_Local50(Unk_680f00(a1, Unk_680c80(a1, &l1)));
    Unk_13a96a0_Local70_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13a96a0_Local70_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0xc552c5c4682ba47b;
    l1.field_8 = "CaptureFlag";
    l1.field_10 = 0xb;
    l1.field_18 = nullptr;
    bool r1 = Unk_680e70(a1, Unk_680c80(a1, &l1));
    Unk_13a96a0_Local70_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13a96a0_Local70_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0x6fc0b96d642581a3;
    l1.field_8 = "SEPlay";
    l1.field_10 = 6;
    l1.field_18 = nullptr;
    bool r2 = Unk_680e70(a1, Unk_680c80(a1, &l1));
    Unk_13a96a0_Local70_18* p4 = l1.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13a96a0_Local70_18_48*>(&p4->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    u64 v0 = static_cast<u64>(r2);
    amx_Push(p0->field_90->field_60, v0);
    u64 v1 = static_cast<u64>(r1);
    amx_Push(p0->field_90->field_60, v1);
    amx_PushString(p0->field_90->field_60, nullptr, nullptr, const_cast<char*>(l0.field_8), 0, 0);
    Unk_13a96a0_Self_0_90* p5 = p0->field_90;
    s64 v2 = static_cast<s64>(r0);
    amx_Push(p5->field_60, v2);
    l1.field_0 = 0x9235509f2d44b687;
    l1.field_8 = "CS_FadeOutFrame";
    l1.field_10 = 0xf;
    l1.field_18 = nullptr;
    Unk_13a8200(p0, &l1);
    Unk_13a96a0_Local70_18* p6 = l1.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13a96a0_Local70_18_48*>(&p6->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_13a96a0_Local50_18* p7 = l0.field_18;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_13a96a0_Local50_18_48*>(&p7->field_48)->vf3();
    l0.field_18 = nullptr;
    return r3;
}

// 0x71013aff10
u64 Unk_13aff10() {
    if (!Unk_137f6b0(Unk_24ba4e0, 4)) {
        return 0;
    }
    Unk_137f800(Unk_24ba4e0, 4);
    return 1;
}
