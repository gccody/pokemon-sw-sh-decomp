// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_807e00_Move;
struct Unk_813270;
struct Unk_8291f0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_8458c0_Local50 {
    void* field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_8458c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8458c0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8458c0_Local50, field_c, 0xc);
struct Unk_8458c0_Arg2 {
    void* field_0;
    u32* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8458c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8458c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8458c0_Arg2, field_10, 0x10);
struct Unk_8458c0_S0 {
    u64 _0[0x1];
};
u8 Unk_809050(Unk_804630_Flow*,
              const Unk_7ee6b0*,
              u32,
              u32,
              const Unk_807e00_Move*,
              const Unk_813270*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_844620(void*, void*, void*);
void* Unk_8291f0_getField1c60(const Unk_8291f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x71008458c0
void Unk_8458c0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_8458c0_Arg2* p2_ = static_cast<Unk_8458c0_Arg2*>(a2);
    *p1_ = false;
    u32* p0 = p2_->field_8;
    if (*p0 == 0xa5) {
        return;
    }
    void* p1 = p2_->field_0;
    void* p2 = p2_->field_10;
    u8 r0 = Unk_809050(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p1), *p0, 0x21, reinterpret_cast<const Unk_807e00_Move*>(p0),
        static_cast<const Unk_813270*>(p2));
    if (!r0) {
        return;
    }
    void* p3 = p2_->field_0;
    u32* p4 = p2_->field_8;
    Unk_8458c0_Local50 l0;
    l0.field_0 = p3;
    u32 v0 = *p4;
    l0.field_c = r0;
    l0.field_8 = v0;
    Unk_8458c0_S0 l1;
    Unk_844620(Unk_8291f0_getField1c60(static_cast<const Unk_8291f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    *p1_ = true;
}
