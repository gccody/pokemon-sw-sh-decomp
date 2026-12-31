// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7e9ba0;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_85a090_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85a090_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u32 Unk_7f7ae0_call(u16, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u16 Unk_819690_call(const Unk_819690*);
bool Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x710085a090
void Unk_85a090(void* a0, u8 a1) {
    Unk_85a090_Self* self = static_cast<Unk_85a090_Self*>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(
                            Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1)),
                        0x10);
    u32 r2 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x60);
    u32 v0 = Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40));
    u32 v1 = Unk_7f7ae0_call(static_cast<u16>(v0), 6);
    u32 v2 = static_cast<u8>(v1);
    u32 v3 = v2 * r1;
    u16 v4 = v3 / 100 * (r2 != 0 ? 2 : 1);
    Unk_82ec20_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_4 = 0x9e;
    l0.field_2 = v4;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_c), 2, 0x4d0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0.field_c), r0);
    u16 r3 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0.field_c), r3);
    if (!Unk_819b00(reinterpret_cast<const Unk_819600_Self*>(self), l0)) {
        return;
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x50, 1);
}
