// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8291f0;
struct Unk_82aa80;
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
    bool field_10;
    u8 _11[0x7];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_844b90_Arg2, field_18, 0x18);
struct Unk_844b90_S0 {
    u64 _0[0x1];
};
u8 Unk_844c30(void*, void*, void*, bool, void*);
void Unk_844620(void*, void*, void*);
void* Unk_8291f0_getField1c60(const Unk_8291f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8450d0(void*, void*, void*);

// 0x7100844b90
void Unk_844b90(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_844b90_Arg2* p2_ = static_cast<Unk_844b90_Arg2*>(a2);
    *p1_ = false;
    u8 r0 = Unk_844c30(a0, p2_->field_0, p2_->field_8, p2_->field_10, p2_->field_18);
    void* p0 = p2_->field_0;
    u32* p1 = p2_->field_8;
    if (static_cast<bool>(r0)) {
        Unk_844b90_S0 l1;
        Unk_844b90_Local40 l0;
        l0.field_0 = p0;
        u32 v0 = *p1;
        l0.field_c = r0;
        l0.field_8 = v0;
        Unk_844620(Unk_8291f0_getField1c60(static_cast<const Unk_8291f0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        *p1_ = true;
        return;
    }
    Unk_8450d0(a0, p0, p1);
}
