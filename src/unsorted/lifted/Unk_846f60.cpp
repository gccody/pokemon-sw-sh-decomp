// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ef530;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_846f60_Arg2 {
    u32 _0[0x1];
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
};
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_846f60_Arg2, field_a, 0xa);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef530_check(const Unk_7ef530*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811240(const Unk_811d90_Self*, u8, u32, u32, u32, u32, u32, u32);
void Unk_8112d0(const Unk_811d90_Self*, u8, u8);
void Unk_8470a0(void*);

// 0x7100846f60
void Unk_846f60(void* a0, void* a1, void* a2) {
    Unk_846f60_Arg2* p2_ = static_cast<Unk_846f60_Arg2*>(a2);
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    bool r1 = Unk_7ef530_check(static_cast<const Unk_7ef530*>(a1));
    void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u8 v0 = p2_->field_7;
    u8 v1 = p2_->field_9;
    u8 v2 = p2_->field_8;
    u8 v3 = p2_->field_6;
    u8 v4 = p2_->field_5;
    u8 v5 = p2_->field_4;
    Unk_811240(static_cast<const Unk_811d90_Self*>(r2), static_cast<u8>(r0), v5, v4, v3, v2, v1,
               v0);
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u8 v6 = p2_->field_a;
    Unk_8112d0(static_cast<const Unk_811d90_Self*>(r3), static_cast<u8>(r0), v6);
    bool r4 = Unk_7ef530_check(static_cast<const Unk_7ef530*>(a1));
    if (r1) {
        return;
    }
    if (!r4) {
        return;
    }
    Unk_8470a0(a1);
}
