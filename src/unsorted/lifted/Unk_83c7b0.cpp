// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad798;
struct Unk_82aa20;
struct Unk_82ac50;
struct Unk_82ac70;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_83c7b0_Arg;
struct Unk_83c7b0_Arg1 {
    bool field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg1, field_1, 0x1);
struct Unk_83c7b0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
    u16 field_4;
    u8 _6[0x2];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg2, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg2, field_8, 0x8);
void* Unk_82ab10(void*, u8);
u32 Unk_82ac50_call(const Unk_82ac50*);
u32 Unk_82ac70_call(const Unk_82ac70*);
bool Unk_83c8d0(void*, void*, void*, void*);
bool Unk_83ca20(void*, void*, u16, void*);
bool Unk_83cba0(void*, void*, void*, u16, bool);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);

// 0x710083c7b0
void Unk_83c7b0(Unk_23ad798* a0, Unk_23acc98_Result& a1, const Unk_83c7b0_Arg& a2) {
    void* p0 = reinterpret_cast<Unk_83c7b0_Arg1*>(&a1)->field_1;
    *reinterpret_cast<u16*>(reinterpret_cast<Unk_83c7b0_Arg1*>(&a1)) = 0;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_83c7b0_Arg2*>(const_cast<Unk_83c7b0_Arg*>(&a2))->field_0);
    void* r1 = Unk_82ab10(
        a0, reinterpret_cast<Unk_83c7b0_Arg2*>(const_cast<Unk_83c7b0_Arg*>(&a2))->field_1);
    bool v0;
    if (reinterpret_cast<Unk_83c7b0_Arg2*>(const_cast<Unk_83c7b0_Arg*>(&a2))->field_2 != 0) {
        v0 = true;
    } else {
        u32 r2 = Unk_82ac50_call(reinterpret_cast<const Unk_82ac50*>(a0));
        v0 = (Unk_82ac70_call(reinterpret_cast<const Unk_82ac70*>(a0)) | r2) != 0;
    }
    if (Unk_83c8d0(a0, p0, r0, r1)) {
        return;
    }
    u16 v1 = reinterpret_cast<Unk_83c7b0_Arg2*>(const_cast<Unk_83c7b0_Arg*>(&a2))->field_4;
    if (v0) {
        reinterpret_cast<Unk_83c7b0_Arg1*>(&a1)->field_0 = Unk_83ca20(
            a0, r1, v1,
            reinterpret_cast<Unk_83c7b0_Arg2*>(const_cast<Unk_83c7b0_Arg*>(&a2))->field_8);
        return;
    }
    bool r3 =
        Unk_83cba0(a0, r0, r1, v1,
                   reinterpret_cast<Unk_83c7b0_Arg2*>(const_cast<Unk_83c7b0_Arg*>(&a2))->field_3);
    reinterpret_cast<Unk_83c7b0_Arg1*>(&a1)->field_0 = r3;
    if (!r3) {
        return;
    }
    Unk_82b7a0_setField0(
        static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))),
        5);
}
