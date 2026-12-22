// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_86d5d0_Local40 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_86d5d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_86d5d0_Local40, field_8, 0x8);
u32 Unk_819600_call(const Unk_819600*, u32);
u64 Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_81ab50(const Unk_819600_Self*, const void*);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x710086d5d0
void Unk_86d5d0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    Unk_86d5d0_Local40 l0;
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    l0.field_8 = false;
    u16 r1 =
        Unk_81ab50(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_8 = false;
    u32 v0 = static_cast<u32>(Unk_81ab50(static_cast<const Unk_819600_Self*>(a0),
                                         reinterpret_cast<const void*>(&l0)) *
                              0x19) /
             r1;
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, v0 + 1 < 0x96 ? v0 + 1 : 0x96);
}
