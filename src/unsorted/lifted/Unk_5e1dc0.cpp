// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787ac0_Buffer;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Texture;
struct Unk_1788980_Region;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5e1dc0_Self_60;
struct Unk_5e1dc0_Self_160;
struct Unk_5e1dc0_Self_160 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_160, field_10, 0x10);
struct Unk_5e1dc0_Self_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_5e1dc0_Self_60, field_58, 0x58);
void Unk_1788b60(Unk_1787d90_CommandBuffer*,
                 const Unk_1787ac0_Buffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_1788980_Region*);
