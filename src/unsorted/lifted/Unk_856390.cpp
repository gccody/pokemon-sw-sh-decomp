// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae880;
struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_82a9e0;
struct Unk_856390_Arg;
struct Unk_856390_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_856390_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856390_Arg2, field_4, 0x4);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f730(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);

// 0x7100856390
void Unk_856390(Unk_23ae880* a0, Unk_23acc98_Result& a1, const Unk_856390_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_856390_Arg2*>(const_cast<Unk_856390_Arg*>(&a2))->field_0);
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    Unk_80f730(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0),
               reinterpret_cast<Unk_856390_Arg2*>(const_cast<Unk_856390_Arg*>(&a2))->field_4);
    *reinterpret_cast<bool*>(&a1) = true;
}
