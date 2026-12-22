// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7e9ba0;
struct Unk_803d20;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_859f60_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_859f60_Self, field_40, 0x40);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u16 Unk_819690_call(const Unk_819690*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x7100859f60
void Unk_859f60(void* a0, u8 a1, bool a2) {
    Unk_859f60_Self* self = static_cast<Unk_859f60_Self*>(a0);
    u16 v0 =
        Unk_7f7ae0_call(
            static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))),
            6)
        << static_cast<u32>(static_cast<u64>(a2) & 1);
    u16 r0 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
    Unk_82ec20_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_2 = v0;
    l0.field_4 = r0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_c), 2, 0x4d0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0.field_c), a1);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0.field_c), r0);
    if (!Unk_819b00(reinterpret_cast<const Unk_819600_Self*>(self), l0)) {
        return;
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x50, 1);
}
