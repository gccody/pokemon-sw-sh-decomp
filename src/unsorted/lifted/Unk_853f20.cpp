// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae600;
struct Unk_7cb360;
struct Unk_82a9b0;
struct Unk_853f20_Arg;
struct Unk_853f20_Arg2 {
    u8 field_0;
    u8 field_1[0x4];
    bool field_5;
};
PKMN_OFFSET_ASSERT(Unk_853f20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853f20_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_853f20_Arg2, field_5, 0x5);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_7cb360_call(const Unk_7cb360*, void*, void*, u8);
bool Unk_853fc0(void*, u32, void*, bool);

// 0x7100853f20
void Unk_853f20(Unk_23ae600* a0, Unk_23acc98_Result& a1, const Unk_853f20_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    u32 l1;
    u8 l0;
    l0 = 0;
    void* r0 = Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0));
    u8 v0 = reinterpret_cast<Unk_853f20_Arg2*>(const_cast<Unk_853f20_Arg*>(&a2))->field_0;
    Unk_7cb360_call(static_cast<const Unk_7cb360*>(r0), &l1, &l0, v0);
    u8 v1 = l0;
    if (v1 == 0) {
        return;
    }
    u64 v2 = 0;
    u8 v5;
    do {
        bool v3 = reinterpret_cast<Unk_853f20_Arg2*>(const_cast<Unk_853f20_Arg*>(&a2))->field_5;
        u8 v4 = reinterpret_cast<u8*>(&l1)[v2];
        if (Unk_853fc0(
                a0, v4,
                reinterpret_cast<Unk_853f20_Arg2*>(const_cast<Unk_853f20_Arg*>(&a2))->field_1,
                v3)) {
            *reinterpret_cast<bool*>(&a1) = 1 != 0;
        }
        v5 = l0;
        v2 = v2 + 1;
    } while (v2 < static_cast<u64>(v5));
}
