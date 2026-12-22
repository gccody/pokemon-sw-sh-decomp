// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82aa30;
struct Unk_82aa30_Result {
    u8 _0[0x24];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_24, 0x24);
struct Unk_843070_S0 {
    u8 _0[0x25];
    u8 field_25;
};
PKMN_OFFSET_ASSERT(Unk_843070_S0, field_25, 0x25);
struct Unk_843070_S1 {
    u8 _0[0x2f];
    u8 field_2f;
};
PKMN_OFFSET_ASSERT(Unk_843070_S1, field_2f, 0x2f);
struct Unk_843070_S2 {
    u8 _0[0x2a];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_843070_S2, field_2a, 0x2a);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_843110(void*, u32, u32, u8, u32);

// 0x7100843070
void Unk_843070(void* a0, void*, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    if (Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_24 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        u8 v1 = reinterpret_cast<Unk_843070_S0*>(
                    reinterpret_cast<u8*>(Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))) + v0)
                    ->field_25;
        u8 v2 = reinterpret_cast<Unk_843070_S1*>(
                    reinterpret_cast<u8*>(Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))) + v0)
                    ->field_2f;
        Unk_843110(
            a0, v1, v2,
            reinterpret_cast<Unk_843070_S2*>(
                reinterpret_cast<u8*>(Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))) + v0)
                ->field_2a,
            *p2_);
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_24));
}
