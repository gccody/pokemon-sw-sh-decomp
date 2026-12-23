// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ee6b0;
struct Unk_8c1f00;
struct Unk_8c3ac0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8c3ac0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c3ac0_Arg1, field_8, 0x8);
u32 Unk_8c2270(void*, u32);
void* Unk_7c58c0(const Unk_7c2d80_Main*, u8);
void* Unk_8c1f00_getField58(const Unk_8c1f00*);
void* Unk_8c20a0(void*, u32);
bool Unk_7f0500(const Unk_7ee6b0*, u32);
u16 Unk_7f0160(const Unk_7ee6b0*, u32);
bool Unk_7dfdd0_call(void*, u64, u32);

// 0x71008c3ac0
u64 Unk_8c3ac0(void* a0, void* a1) {
    Unk_8c3ac0_Arg1* p1_ = static_cast<Unk_8c3ac0_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u32 r0 = Unk_8c2270(a0, v0);
    void* r1 = Unk_7c58c0(static_cast<const Unk_7c2d80_Main*>(
                              Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0))),
                          static_cast<u8>(r0));
    void* r2 = Unk_8c20a0(a0, v0);
    u32 v1 = p1_->field_8;
    if (!Unk_7f0500(static_cast<const Unk_7ee6b0*>(r2), v1)) {
        return 0;
    }
    if (static_cast<bool>(Unk_7f0160(static_cast<const Unk_7ee6b0*>(r2), v1))) {
        return static_cast<u64>(
                   static_cast<u32>(~Unk_7dfdd0_call(r1, reinterpret_cast<u64>(r2), v1))) &
               1;
    }
    return 0;
}
