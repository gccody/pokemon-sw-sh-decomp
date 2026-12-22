// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad178;
struct Unk_7ee6b0;
struct Unk_813270;
struct Unk_828430;
struct Unk_82aa80;
struct Unk_832970_Arg;
struct Unk_839e50_Local68 {
    u64 field_0;
    u64 field_8;
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u16 field_20;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_839e50_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_839e50_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_839e50_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_839e50_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_839e50_Local68, field_20, 0x20);
struct Unk_839e50_Arg2 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x7];
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_839e50_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_839e50_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_839e50_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_839e50_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_839e50_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_839e50_Arg2, field_28, 0x28);
struct Unk_839e50_S0 {
    u64 _0[0x1];
};
void Unk_812f80(Unk_813270*, const Unk_7ee6b0*, u16, bool);
void Unk_832970(Unk_23ad178*, Unk_23acc98_Result&, const Unk_832970_Arg&);
void* Unk_828430_getField40(const Unk_828430*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_7f1400(u64, u32);

// 0x7100839e50
void Unk_839e50(void* a0, void* a1, void* a2) {
    Unk_839e50_Arg2* p2_ = static_cast<Unk_839e50_Arg2*>(a2);
    u8 v0 = p2_->field_18;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    u8 v11;
    do {
        void* p0 = p2_->field_20;
        void* p1 = p2_->field_28;
        u64 v2 = v1 << 3;
        u64 v3 = v1 << 1;
        void* p2 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(static_cast<u8*>(p0) + v2));
        u16 v4 = reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x28)[v1];
        Unk_812f80(static_cast<Unk_813270*>(p1), static_cast<const Unk_7ee6b0*>(p2), v4, false);
        u8 v5 = p2_->field_8;
        void* p3 = p2_->field_20;
        u64 v6 = *reinterpret_cast<u64*>(static_cast<u8*>(p3) + v2);
        u64 v7 = p2_->field_0;
        u64 v8 = p2_->field_10;
        u16 v9 = reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x28)[v1];
        Unk_839e50_S0 l1;
        Unk_839e50_Local68 l0;
        l0.field_10 = v5;
        l0.field_0 = v6;
        l0.field_8 = v7;
        l0.field_18 = v8;
        l0.field_20 = v9;
        Unk_832970(static_cast<Unk_23ad178*>(Unk_828430_getField40(static_cast<const Unk_828430*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_832970_Arg*>(&l0));
        void* p4 = p2_->field_20;
        u64 v10 = *reinterpret_cast<u64*>(static_cast<u8*>(p4) + v2);
        Unk_7f1400(v10, 2);
        v11 = p2_->field_18;
        v1 = v1 + 1;
    } while (v1 < static_cast<u64>(v11));
}
