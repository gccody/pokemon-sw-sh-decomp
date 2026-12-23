// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_812de0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_83e690_Arg2 {
    u32* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_83e690_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e690_Arg2, field_8, 0x8);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
u32 Unk_780f30(s32);
void Unk_83e730(void*, void*, u8);
bool Unk_80ab10(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_812de0_set(Unk_812de0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710083e690
void Unk_83e690(void* a0, u64, void* a2) {
    Unk_83e690_Arg2* p2_ = static_cast<Unk_83e690_Arg2*>(a2);
    u32 r0 = Unk_780f30(*p2_->field_0);
    if (static_cast<bool>(static_cast<u8>(r0))) {
        Unk_83e730(a0, p2_->field_8, static_cast<u8>(r0));
        return;
    }
    void* p0 = p2_->field_8;
    u32* p1 = p2_->field_0;
    if (Unk_80ab10(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0), *p1)) {
        Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
            Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_10));
        return;
    }
    Unk_80e820_call(
        static_cast<const Unk_80e820*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
}
