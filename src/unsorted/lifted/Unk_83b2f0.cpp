// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_828780;
struct Unk_82aa80;
struct Unk_83b2f0_Local40 {
    u64 field_0;
    u32* field_8;
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_83b2f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Local40, field_18, 0x18);
struct Unk_83b2f0_Arg2 {
    u64 field_0;
    u32* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x4];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_83b2f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83b2f0_Arg2, field_24, 0x24);
struct Unk_83b2f0_S0 {
    u8 _0[0x8];
};
u32 Unk_780da0(u32);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828780_getField6c0(const Unk_828780*);
void Unk_83ad10(void*, void*, void*);
void Unk_83b390(void*, void*, void*, void*);

// 0x710083b2f0
void Unk_83b2f0(void* a0, void*, void* a2) {
    Unk_83b2f0_Arg2* p2_ = static_cast<Unk_83b2f0_Arg2*>(a2);
    u32 r0 = Unk_780da0(*p2_->field_8);
    if (p2_->field_24 != 0) {
        return;
    }
    if (r0 != 4) {
        if (r0 != 6) {
            return;
        }
        u32* p0 = p2_->field_8;
        void* p1 = p2_->field_10;
        void* p2 = p2_->field_18;
        Unk_83b2f0_Local40 l0;
        l0.field_0 = p2_->field_0;
        l0.field_8 = p0;
        l0.field_10 = p1;
        l0.field_18 = p2;
        Unk_83b2f0_S0 l1;
        Unk_83ad10(Unk_828780_getField6c0(static_cast<const Unk_828780*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        return;
    }
    Unk_83b390(a0, p2_->field_8, p2_->field_10, p2_->field_18);
}
