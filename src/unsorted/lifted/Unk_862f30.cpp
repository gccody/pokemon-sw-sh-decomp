// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23b1200;
struct Unk_82a9e0;
struct Unk_82aa50;
struct Unk_862f30_Arg;
struct Unk_862f30_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_862f30_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_862f30_Arg2, field_4, 0x4);
void* Unk_82aa50_getField48(const Unk_82aa50*);
bool Unk_82d240(void*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x7100862f30
void Unk_862f30(Unk_23b1200* a0, Unk_23acc98_Result& a1, const Unk_862f30_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_82d240(
            Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0)),
            reinterpret_cast<Unk_862f30_Arg2*>(const_cast<Unk_862f30_Arg*>(&a2))->field_0)) {
        return;
    }
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_862f30_Arg2*>(const_cast<Unk_862f30_Arg*>(&a2))->field_4));
    *reinterpret_cast<bool*>(&a1) = true;
}
