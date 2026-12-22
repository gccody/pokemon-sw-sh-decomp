// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ada38;
struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7fe1e0;
struct Unk_804630_Flow;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_8401a0_Arg;
struct Unk_8401a0_Arg2 {
    void* field_0;
    bool field_8;
};
PKMN_OFFSET_ASSERT(Unk_8401a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8401a0_Arg2, field_8, 0x8);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_806380(Unk_804630_Flow*, const Unk_7ee6b0*, bool);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x71008401a0
void Unk_8401a0(Unk_23ada38* a0, Unk_23acc98_Result& a1, const Unk_8401a0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (Unk_7ffe20(static_cast<const Unk_7ee6b0_Field*>(
                       Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
                           Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0))))),
                   2)) {
        return;
    }
    if (!Unk_806380(
            static_cast<Unk_804630_Flow*>(
                Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
            static_cast<const Unk_7ee6b0*>(
                reinterpret_cast<Unk_8401a0_Arg2*>(const_cast<Unk_8401a0_Arg*>(&a2))->field_0),
            reinterpret_cast<Unk_8401a0_Arg2*>(const_cast<Unk_8401a0_Arg*>(&a2))->field_8)) {
        return;
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
