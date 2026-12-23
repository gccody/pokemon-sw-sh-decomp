// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fe220;
struct Unk_802470;
struct Unk_8c1f00;
struct Unk_8c1f30;
struct Unk_8c4c70_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8c4c70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c4c70_Arg1, field_8, 0x8);
void* Unk_8c20a0(void*, u32);
void* Unk_8c1f00_getField58(const Unk_8c1f00*);
u32 Unk_7cc000(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_802470_getField1c(const Unk_802470*);
void* Unk_7fe220_call(const Unk_7fe220*, u64, u32);
void* Unk_8c1f30_getField60(const Unk_8c1f30*);

// 0x71008c4c70
u64 Unk_8c4c70(void* a0, void* a1) {
    Unk_8c4c70_Arg1* p1_ = static_cast<Unk_8c4c70_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u32 v1 = p1_->field_8;
    void* r0 = Unk_8c20a0(a0, v0);
    void* r1 = Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0));
    u32 r2 =
        Unk_7cc000(r1, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    return Unk_802470_getField1c(static_cast<const Unk_802470*>(Unk_7fe220_call(
        static_cast<const Unk_7fe220*>(Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0))),
        static_cast<u64>(r2), v1)));
}
