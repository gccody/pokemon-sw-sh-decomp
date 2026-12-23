// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23adad8;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d10;
struct Unk_80e230;
struct Unk_828ae0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_840b50_Arg;
struct Unk_82aa30_Result {
    u32 _0[0xd];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
struct Unk_840940_Local58 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_840940_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840940_Local58, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_840940_Local58, field_4, 0x4);
struct Unk_840940_Arg2 {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_840940_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840940_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840940_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_840940_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_840940_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_840940_Arg2, field_22, 0x22);
struct Unk_840940_S0 {
    u64 _0[0x5];
};
struct Unk_840940_S1 {
    u64 _0[0x1];
};
void Unk_803c60_set(Unk_803c60*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_808880(void*, void*, void*, void*, void*, u32, void*, void*, u64, u64, u64);
bool Unk_803d10_check(const Unk_803d10*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803cb0(void*, void*);
void Unk_840b50(Unk_23adad8*, Unk_23acc98_Result&, const Unk_840b50_Arg&);
void* Unk_828ae0_getFielddc0(const Unk_828ae0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);

// 0x7100840940
void Unk_840940(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_840940_Arg2* p2_ = static_cast<Unk_840940_Arg2*>(a2);
    *p1_ = false;
    Unk_840940_Local58 l5;
    Unk_840940_S1 l6;
    u8 l1;
    u8 l2;
    u8 l3;
    u8 l4;
    Unk_840940_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    void* r0 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    void* p0 = p2_->field_0;
    void* p1 = p2_->field_8;
    u16 v0 = p2_->field_20;
    void* p2 = p2_->field_10;
    void* p3 = p2_->field_18;
    Unk_808880(r0, p0, p1, p2, p3, v0, &l1, &l2, reinterpret_cast<u64>(&l3),
               reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l0));
    u8 v1 = l1;
    if (v1 == 0) {
        return;
    }
    *p1_ = true;
    if (Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(&l0))) {
        u8 v2 = p2_->field_22;
        if (v2 == 0) {
            return;
        }
        void* p4 = p2_->field_10;
        u8 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p4));
        u8 v3 = l4;
        *reinterpret_cast<u16*>(&l5) = 0x1f;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l5.field_4));
        l5.field_0 = r1;
        l5.field_1 = v3;
        Unk_803cb0(l5.field_4, &l0);
        Unk_840b50(static_cast<Unk_23adad8*>(Unk_828ae0_getFielddc0(static_cast<const Unk_828ae0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l6),
                   *reinterpret_cast<Unk_840b50_Arg*>(&l5));
        u8 v4 = l2;
        Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 = v4;
        return;
    }
    u8 v5 = l2;
    u8 v6 = l3;
    if ((v6 | v5) != 0) {
        return;
    }
    u8 v7 = p2_->field_22;
    if (v7 == 0) {
        return;
    }
    void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    void* p5 = p2_->field_10;
    Unk_80e230_call(static_cast<const Unk_80e230*>(r2), 0x120,
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p5)));
    Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 = 1;
}
