// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad1d8;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_829010;
struct Unk_829020;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_833200_Arg;
struct Unk_840b50_List;
struct Unk_832fa0_Local68 {
    void* field_0;
    u32 field_8;
    bool field_c;
    u8 _d[0x1b];
};
PKMN_OFFSET_ASSERT(Unk_832fa0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local68, field_c, 0xc);
struct Unk_832fa0_Local88 {
    u8 field_0;
    u8 _1[0x7];
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    Unk_832fa0_Local68* field_10;
    u8 field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_832fa0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local88, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local88, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_832fa0_Local88, field_18, 0x18);
struct Unk_832fa0_Arg2 {
    void* field_0;
    u32* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_832fa0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_832fa0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_832fa0_Arg2, field_10, 0x10);
struct Unk_832fa0_S0 {
    u8 _0[0x4];
};
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef2b0_call(void*);
u8 Unk_82abb0(void*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
struct Unk_804630_Flow;
struct Unk_7ee6b0;
u32 Unk_806590(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u32, bool*);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_829010_getField1880(const Unk_829010*);
void Unk_833200(Unk_23ad1d8*, Unk_23acc98_Result&, const Unk_833200_Arg&);
void* Unk_829020_getField18a0(const Unk_829020*);
void Unk_82fe80(void*, void*, void*);

// 0x7100832fa0
void Unk_832fa0(void* a0, void*, void* a2) {
    Unk_832fa0_Arg2* p2_ = static_cast<Unk_832fa0_Arg2*>(a2);
    void* p0 = p2_->field_0;
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
    void* p1 = p2_->field_0;
    bool r1 = Unk_7ef2b0_call(p1);
    if (r1) {
        return;
    }
    u8 r2 = Unk_82abb0(a0, r0);
    if (r2 == 5) {
        return;
    }
    void* p2 = p2_->field_0;
    u32* p3 = p2_->field_8;
    u32 v0 = p2_->field_10;
    void* r3 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    u32 v1 = *p3;
    bool l0;
    u32 r4 = Unk_806590(static_cast<Unk_804630_Flow*>(r3), static_cast<const Unk_7ee6b0*>(p2), v1,
                        v0, &l0);
    if (r4 == 0) {
        return;
    }
    u8 v2 = l0;
    void* p4 = p2_->field_0;
    Unk_832fa0_Local68 l1;
    Unk_832fa0_Local88 l2;
    if (v2 != 0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l1));
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1), 2, 0x200);
        u8 r5 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p4));
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l1), r5);
        *reinterpret_cast<void**>(&l2) = p4;
        l2.field_8 = r4;
        l2.field_c = 4;
        u8 r6 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p4));
        l2.field_d = r6;
        l2.field_10 = &l1;
    } else {
        l1.field_0 = p4;
        l1.field_8 = r4;
        l1.field_c = false;
        void* r7 = Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0));
        void* r8 = Unk_829010_getField1880(static_cast<const Unk_829010*>(r7));
        Unk_833200(static_cast<Unk_23ad1d8*>(r8), *reinterpret_cast<Unk_23acc98_Result*>(&l2),
                   *reinterpret_cast<Unk_833200_Arg*>(&l1));
        u8 v3 = l2.field_0;
        if (v3 == 0) {
            return;
        }
        void* p5 = p2_->field_0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l1));
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1), 2, 0x200);
        u8 r9 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p5));
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l1), r9);
        *reinterpret_cast<void**>(&l2) = p5;
        l2.field_8 = r4;
        l2.field_c = 4;
        u8 r10 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p5));
        l2.field_d = r10;
        l2.field_10 = &l1;
    }
    l2.field_18 = 1;
    void* r11 = Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0));
    void* r12 = Unk_829020_getField18a0(static_cast<const Unk_829020*>(r11));
    Unk_832fa0_S0 l3;
    Unk_82fe80(r12, &l3, &l2);
}
