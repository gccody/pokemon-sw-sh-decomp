// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad2b8;
struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_803d10;
struct Unk_811d90_Self;
struct Unk_828410;
struct Unk_828420;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_836520_Arg;
struct Unk_836520_Local88 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u8 field_20;
    bool field_21;
    u8 _22[0x2];
    u32 field_24;
    u8 field_28;
    u8 field_29;
    u8 field_2a;
    bool field_2b;
    u8 _2c[0x4];
    u8 field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_836520_Local88, field_30, 0x30);
struct Unk_836520_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_836520_Local48, field_0, 0x0);
struct Unk_836520_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_836520_Arg2, field_18, 0x18);
void* Unk_82ab10(void*, u8);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_7ef2b0_call(void*);
void Unk_836da0(void*, u64*, const void*);
void* Unk_828420_getField20(const Unk_828420*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_803d10_check(const Unk_803d10*);
void Unk_836780(void*, void*, void*);
void* Unk_828410_getField0(const Unk_828410*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x7100836520
void Unk_836520(Unk_23ad2b8* a0, Unk_23acc98_Result& a1, const Unk_836520_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    u8 v0 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_0;
    void* p0;
    if (v0 == 0x1f) {
        p0 = nullptr;
    } else {
        void* r0 = Unk_82ab10(a0, v0);
        p0 = r0;
    }
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
            reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_1)) {
        return;
    }
    void* r1 = Unk_82ab10(
        a0, reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_1);
    if (Unk_7ef2b0_call(r1) &&
        reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_17 == 0) {
        return;
    }
    u32 v1 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_4;
    u64 v2 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_8;
    u8 v3 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_10;
    u8 v4 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_11;
    u8 v5 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_13;
    Unk_836520_Local48 l1;
    Unk_836520_Local88 l0;
    l0.field_0 = p0;
    l0.field_8 = r1;
    l0.field_10 = v1;
    l0.field_18 = v2;
    l0.field_20 = v3;
    l0.field_24 = 0;
    l0.field_28 = v4;
    l0.field_29 = v5;
    l0.field_2a = v5;
    l0.field_2b = false;
    Unk_836da0(Unk_828420_getField20(static_cast<const Unk_828420*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<u64*>(&l1), reinterpret_cast<const void*>(&l0));
    if (l1.field_0 != 0) {
        return;
    }
    if (reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_12 != 0) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0));
    }
    u32 v6 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_4;
    u8 v7 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_14;
    u8 v8 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_15;
    void* p1 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_18;
    u8 v9 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_16;
    l0.field_21 = false;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x28) = nullptr;
    l0.field_30 = 0;
    l0.field_0 = p0;
    l0.field_8 = r1;
    l0.field_10 = v6;
    l0.field_18 = reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_8;
    l0.field_20 = v7;
    bool v10;
    if (v8 == 0) {
        v10 = !Unk_803d10_check(static_cast<const Unk_803d10*>(p1));
    } else {
        v10 = false;
    }
    l0.field_21 = v10;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x28) = p1;
    l0.field_30 = v9;
    Unk_836780(Unk_828410_getField0(static_cast<const Unk_828410*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (reinterpret_cast<Unk_836520_Arg2*>(const_cast<Unk_836520_Arg*>(&a2))->field_12 != 0) {
        Unk_810b00(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0));
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
