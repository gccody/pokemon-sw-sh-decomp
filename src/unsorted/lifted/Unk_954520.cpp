// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0 {
    u64 _0[0x1a];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
void Unk_eeb2b0(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern void* Unk_24ba728;

// 0x7100954520
void Unk_954520(u64, u32 a1, f32 a2) {
    Unk_eeb2b0(Unk_24ba5a8->field_d0, a1);
    if (!(a2 > 0.0f)) {
        return;
    }
    *reinterpret_cast<f32*>(static_cast<u8*>(Unk_24ba728) + 0x85c0) = a2;
}
