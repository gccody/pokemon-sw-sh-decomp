// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_829260;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_83ad10_Local60 {
    void* field_0;
    void* field_8;
    void* field_10;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_83ad10_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83ad10_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83ad10_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83ad10_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83ad10_Local60, field_1c, 0x1c);
struct Unk_83ad10_Arg2 {
    u32* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_83ad10_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83ad10_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83ad10_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83ad10_Arg2, field_18, 0x18);
struct Unk_83ad10_S0 {
    u64 _0[0x1];
};
bool Unk_7ef2b0_call(void*);
bool Unk_80a6c0(Unk_804630_Flow*, const u32*, const Unk_7ee6b0*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_83ae70(void*, void*, void*);
void* Unk_829260_getField1d40(const Unk_829260*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710083ad10
void Unk_83ad10(void* a0, void*, void* a2) {
    Unk_83ad10_Arg2* p2_ = static_cast<Unk_83ad10_Arg2*>(a2);
    void* p0 = p2_->field_18;
    if (Unk_7ef2b0_call(p0)) {
        return;
    }
    void* p1 = p2_->field_8;
    void* p2 = p2_->field_10;
    void* p3 = p2_->field_18;
    if (!Unk_80a6c0(static_cast<Unk_804630_Flow*>(
                        Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                    static_cast<const u32*>(p1), static_cast<const Unk_7ee6b0*>(p2),
                    static_cast<const Unk_7ee6b0*>(p3))) {
        return;
    }
    u32* p4 = p2_->field_0;
    void* p5 = p2_->field_8;
    void* p6 = p2_->field_10;
    void* p7 = p2_->field_18;
    Unk_83ad10_S0 l1;
    Unk_83ad10_Local60 l0;
    l0.field_10 = p7;
    l0.field_0 = p5;
    l0.field_8 = p6;
    u32 v0 = *p4;
    l0.field_18 = v0;
    l0.field_1c = false;
    Unk_83ae70(Unk_829260_getField1d40(static_cast<const Unk_829260*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
