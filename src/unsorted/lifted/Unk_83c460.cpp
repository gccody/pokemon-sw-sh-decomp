// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cac80;
struct Unk_7ee6b0;
struct Unk_7fe2d0;
struct Unk_800a30;
struct Unk_804630_Flow;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_82d7e0_Arg;
struct Unk_83c460_Arg1 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_83c460_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83c460_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83c460_Arg1, field_58, 0x58);
u32 Unk_82d7e0(const Unk_82d7e0_Arg*);
u32 Unk_8075e0(Unk_804630_Flow*, u32, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_7cac80_call(const Unk_7cac80*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u64 Unk_800ba0(const Unk_800a30*, u32);
void* Unk_800990(void*, u8);
void* Unk_7fe2d0_getField188(const Unk_7fe2d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);

// 0x710083c460
u32 Unk_83c460(void* a0, void* a1) {
    Unk_83c460_Arg1* p1_ = static_cast<Unk_83c460_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    if (v0 != 7) {
        if (v0 == 1) {
            u32 r0 = Unk_82d7e0(reinterpret_cast<const Unk_82d7e0_Arg*>(p1_));
            return Unk_8075e0(static_cast<Unk_804630_Flow*>(
                                  Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                              r0, static_cast<const Unk_7ee6b0*>(p1_->field_0));
        }
        if (v0 != 5) {
            return 0;
        }
        return 7;
    }
    u32 r1 = Unk_7cac80_call(
        static_cast<const Unk_7cac80*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
        p1_->field_58);
    return Unk_800ba0(static_cast<const Unk_800a30*>(Unk_800990(
                          Unk_7fe2d0_getField188(static_cast<const Unk_7fe2d0*>(
                              Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                          static_cast<u8>(r1))),
                      p1_->field_58);
}
