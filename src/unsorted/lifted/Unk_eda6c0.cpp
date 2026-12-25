// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Region;
struct Unk_17887f0_Subresource;
struct Unk_17887f0_Texture;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eda6c0_Self_0_60;
struct Unk_eda6c0_Self_0_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eda6c0_Self_0_60, field_58, 0x58);
void Unk_17887f0(Unk_1787d90_CommandBuffer*,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Subresource*,
                 s32,
                 s32,
                 s32,
                 const Unk_17887f0_Texture*,
                 const Unk_17887f0_Region*);
