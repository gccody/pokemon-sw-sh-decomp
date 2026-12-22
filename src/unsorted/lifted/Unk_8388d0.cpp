// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_8388d0_Arg2 {
    void* field_0;
    u8 field_8;
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_8388d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8388d0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8388d0_Arg2, field_9, 0x9);
bool Unk_7ee800_getField273(const Unk_7ee800*);
u32 Unk_7f0130(const Unk_7ee6b0*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80feb0(const Unk_811d90_Self*, const Unk_7ee6b0*, u8, u8);

// 0x71008388d0
void Unk_8388d0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_8388d0_Arg2* p2_ = static_cast<Unk_8388d0_Arg2*>(a2);
    *p1_ = false;
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p2_->field_0))) {
        return;
    }
    u8 v0 = p2_->field_8;
    if (v0 == 4) {
        return;
    }
    u8 v1 = p2_->field_9;
    u32 r0 = Unk_7f0130(static_cast<const Unk_7ee6b0*>(p2_->field_0), v0);
    u32 v2 = static_cast<u16>(r0) > p2_->field_9 ? v1 : r0;
    if (static_cast<u8>(v2) == 0) {
        return;
    }
    Unk_80feb0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8, static_cast<u8>(v2));
    *p1_ = true;
}
