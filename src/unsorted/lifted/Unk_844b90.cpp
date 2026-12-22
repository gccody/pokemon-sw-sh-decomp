// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7ee6c0;
struct Unk_7fe1e0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_8291f0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_840b50_List;
struct Unk_844b90_Local40 {
    void* field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_844b90_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844b90_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_844b90_Local40, field_c, 0xc);
struct Unk_844b90_Arg2 {
    void* field_0;
    u32* field_8;
    u8 field_10;
    u8 _11[0x7];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_18, 0x18);
struct Unk_844b90_S0 {
    u8 _0[0x8];
};
struct Unk_845720_Local80 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u8 _20[0x6];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_845720_Local80, field_2c, 0x2c);
struct Unk_845720_S0 {
    u8 _0[0x10];
};
u8 Unk_844c30(void*, void*, void*, u32, void*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_8291f0_getField1c60(const Unk_8291f0*);
void Unk_844620(void*, void*, void*);
void Unk_8450d0(void*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u32 Unk_7ef8d0(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void Unk_82c6b0(void*, Unk_819c80_Out*, const void*);

// 0x7100844b90
void Unk_844b90(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_844b90_Arg2* p2_ = static_cast<Unk_844b90_Arg2*>(a2);
    *p1_ = false;
    u8 r0 = Unk_844c30(a0, p2_->field_0, p2_->field_8, p2_->field_10, p2_->field_18);
    void* p0 = p2_->field_0;
    u32* p1 = p2_->field_8;
    if (r0 != 0) {
        Unk_844b90_Local40 l0;
        l0.field_0 = p0;
        u32 v0 = *p1;
        l0.field_c = r0;
        l0.field_8 = v0;
        Unk_844b90_S0 l1;
        Unk_844620(Unk_8291f0_getField1c60(static_cast<const Unk_8291f0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        *p1_ = true;
        return;
    }
    Unk_8450d0(a0, p0, p1);
}

// 0x7100845340
bool Unk_845340(void* a0, void* a1, u32 a2) {
    if (a2 == 0xa5) {
        return false;
    }
    if (Unk_7ffe20(static_cast<const Unk_7ee6b0_Field*>(
                       Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
                           Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                   5)) {
        return false;
    }
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x13)) {
        return false;
    }
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x1c)) {
        return false;
    }
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a1))) {
        return false;
    }
    return Unk_7ef8d0(static_cast<const Unk_7ee6b0*>(a1)) != a2;
}

// 0x7100845720
void Unk_845720(void* a0, void* a1, u32 a2) {
    Unk_845720_Local80 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1f) = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    l0.field_4 = 3;
    l0.field_8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    l0.field_26 = 1;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2b) = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_2c), 2, 0x19c);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_2c),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_2c), a2);
    Unk_845720_S0 l1;
    Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<Unk_819c80_Out*>(&l1), reinterpret_cast<const void*>(&l0));
}
