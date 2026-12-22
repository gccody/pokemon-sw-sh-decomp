// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399140_Vec;
struct Unk_2399140 {
    void vf3(const Unk_2399140_Vec&, const Unk_2399140_Vec&, const Unk_2399140_Vec&, u64);
    u8 _0[0x40];
    u8 field_40;
    u8 field_41;
    u8 _42[0x2];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_2399140, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399140, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_2399140, field_44, 0x44);

// 0x7100d13760
void Unk_d13760(void* a0, void* a1, void* a2, void* a3, u64 a4) {
    static_cast<Unk_2399140*>(a0)->vf3(*static_cast<Unk_2399140_Vec*>(a1),
                                       *static_cast<Unk_2399140_Vec*>(a2),
                                       *static_cast<Unk_2399140_Vec*>(a3), a4);
    if (a4 != 0xa842998d18bf6c42) {
        if (a4 == 0xb8c746b1348e5ae5) {
            static_cast<Unk_2399140*>(a0)->field_40 = 1;
            return;
        }
        ++static_cast<Unk_2399140*>(a0)->field_44;
        return;
    }
    static_cast<Unk_2399140*>(a0)->field_41 = 1;
}
