// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae4c0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_852610_Arg;
struct Unk_852610_Arg2 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_852610_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_852610_Arg2, field_1, 0x1);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8113c0(const Unk_811d90_Self*, u8);

// 0x7100852610
void Unk_852610(Unk_23ae4c0* a0, Unk_23acc98_Result& a1, const Unk_852610_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (reinterpret_cast<Unk_852610_Arg2*>(const_cast<Unk_852610_Arg*>(&a2))->field_0 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        if (!Unk_7ef2b0_call(
                Unk_82ab10(a0, reinterpret_cast<Unk_852610_Arg2*>(const_cast<Unk_852610_Arg*>(&a2))
                                   ->field_1[v0]))) {
            Unk_8113c0(
                static_cast<const Unk_811d90_Self*>(
                    Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                reinterpret_cast<Unk_852610_Arg2*>(const_cast<Unk_852610_Arg*>(&a2))->field_1[v0]);
            *reinterpret_cast<bool*>(&a1) = 1 != 0;
        }
        v0 = v0 + 1;
    } while (v0 <
             static_cast<u64>(
                 reinterpret_cast<Unk_852610_Arg2*>(const_cast<Unk_852610_Arg*>(&a2))->field_0));
}
