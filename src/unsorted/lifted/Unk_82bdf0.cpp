// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82bdf0_Arg2 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x6];
    u8 field_8[0x8];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_82bdf0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_82bdf0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82bdf0_Arg2, field_10, 0x10);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_80eed0(const Unk_80e920_Self*, u32, const u64*);
void Unk_8129d0(const Unk_811d90_Self*, u32);
void Unk_812010(const Unk_811d90_Self*);
void Unk_812080(const Unk_811d90_Self*, u8);
void Unk_812980(const Unk_811d90_Self*, u32, u32);

// 0x710082bdf0
void Unk_82bdf0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_82bdf0_Arg2* p2_ = static_cast<Unk_82bdf0_Arg2*>(a2);
    *p1_ = false;
    if (!Unk_80eed0(static_cast<const Unk_80e920_Self*>(
                        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                    p2_->field_1, reinterpret_cast<const u64*>(p2_->field_8))) {
        return;
    }
    Unk_8129d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               8);
    if (p2_->field_10 != 1) {
        Unk_812010(static_cast<const Unk_811d90_Self*>(
            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
        Unk_812080(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   p2_->field_1);
    }
    Unk_812980(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               8, p2_->field_1);
    *p1_ = true;
}
