// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_7ee6b0;
struct Unk_803d10;
struct Unk_804630_Flow;
struct Unk_828570;
struct Unk_828600;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_82fe80_Local68 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_82fe80_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82fe80_Local68, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_82fe80_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82fe80_Local68, field_10, 0x10);
struct Unk_82fe80_Arg2 {
    void* field_0;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_82fe80_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82fe80_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82fe80_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_82fe80_Arg2, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_82fe80_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82fe80_Arg2, field_18, 0x18);
struct Unk_82fe80_S0 {
    u64 _0[0x1];
};
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_806810(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80fb90(void*, void*, u32, u32, u32, bool);
void Unk_7f1400(u64, u32);
bool Unk_803d10_check(const Unk_803d10*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828570_getField2c0(const Unk_828570*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void Unk_806880(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void* Unk_828600_getField3e0(const Unk_828600*);
void Unk_8294b0(void*, void*, void*);

// 0x710082fe80
void Unk_82fe80(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_82fe80_Arg2* p2_ = static_cast<Unk_82fe80_Arg2*>(a2);
    *p1_ = false;
    u32 v0 = p2_->field_8;
    if (v0 == 0) {
        return;
    }
    void* r0 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    void* p0 = p2_->field_0;
    u32 v1 = p2_->field_8;
    Unk_806810(static_cast<Unk_804630_Flow*>(r0), static_cast<const Unk_7ee6b0*>(p0), v1);
    u32 v2 = p2_->field_8;
    void* p1 = p2_->field_0;
    u32 v3 = -v2;
    u8 v4 = p2_->field_d;
    u8 v5 = p2_->field_c;
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_80fb90(r1, p1, v3, v5, v4, true);
    void* p2 = p2_->field_0;
    Unk_7f1400(reinterpret_cast<u64>(p2), 2);
    void* p3 = p2_->field_10;
    if (p3 != nullptr && Unk_803d10_check(static_cast<const Unk_803d10*>(p3))) {
        void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        void* p4 = p2_->field_10;
        Unk_80dd60(r2, static_cast<const Unk_23acc98_Message*>(p4));
    }
    void* p5 = p2_->field_0;
    u8 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p5));
    Unk_82fe80_Local68 l0;
    l0.field_0 = r3;
    l0.field_1 = 1;
    void* r4 = Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0));
    void* r5 = Unk_828570_getField2c0(static_cast<const Unk_828570*>(r4));
    Unk_82fe80_S0 l1;
    Unk_82c210(static_cast<Unk_23acd98*>(r5), *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82c210_Arg*>(&l0));
    void* r6 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    void* p6 = p2_->field_0;
    u32 v6 = p2_->field_8;
    Unk_806880(static_cast<Unk_804630_Flow*>(r6), static_cast<const Unk_7ee6b0*>(p6), v6);
    u8 v7 = p2_->field_18;
    if (v7 != 0) {
        void* p7 = p2_->field_0;
        *reinterpret_cast<void**>(&l0) = p7;
        l0.field_10 = 0;
        l0.field_8 = 1;
        void* r7 = Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0));
        void* r8 = Unk_828600_getField3e0(static_cast<const Unk_828600*>(r7));
        Unk_8294b0(r8, &l1, &l0);
    }
    *p1_ = true;
}
