// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_80e190;
struct Unk_82a9e0;
struct Unk_82aa30;
struct Unk_841420_Arg2 {
    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_841420_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841420_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841420_Arg2, field_10, 0x10);
struct Unk_82aa30_Result {
    u32 _0[0xd];
    u8 field_34;
    u8 field_35;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_35, 0x35);
bool Unk_841490(void*, void*, void*, void*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_80e190_call(const Unk_80e190*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100841420
void Unk_841420(void* a0, void*, void* a2) {
    Unk_841420_Arg2* p2_ = static_cast<Unk_841420_Arg2*>(a2);
    if (Unk_841490(a0, p2_->field_0, p2_->field_8, p2_->field_10)) {
        return;
    }
    if (Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 != 0) {
        return;
    }
    if (Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_35 == 0) {
        return;
    }
    Unk_80e190_call(
        static_cast<const Unk_80e190*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
        0x55);
}
