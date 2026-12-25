// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23b12a0;
struct Unk_82a9e0;
struct Unk_82aa50;
struct Unk_863990_Arg;
struct Unk_863990_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_863990_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863990_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_863990_Arg2, field_8, 0x8);
void* Unk_82aa50_getField48(const Unk_82aa50*);
bool Unk_82d2e0(u64, u8, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x7100863990
void Unk_863990(Unk_23b12a0* a0, Unk_23acc98_Result& a1, const Unk_863990_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_82d2e0(
            reinterpret_cast<u64>(Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0))),
            reinterpret_cast<Unk_863990_Arg2*>(const_cast<Unk_863990_Arg*>(&a2))->field_0,
            reinterpret_cast<Unk_863990_Arg2*>(const_cast<Unk_863990_Arg*>(&a2))->field_4)) {
        return;
    }
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_863990_Arg2*>(const_cast<Unk_863990_Arg*>(&a2))->field_8));
    *reinterpret_cast<bool*>(&a1) = true;
}
