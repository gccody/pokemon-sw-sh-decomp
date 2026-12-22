// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_819600;
struct Unk_819660;
struct Unk_85d540_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85d540_Self, field_40, 0x40);
s32 Unk_819600_call(const Unk_819600*, u32);
s32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x710085d540
void Unk_85d540(void* a0, u8 a1) {
    Unk_85d540_Self* self = static_cast<Unk_85d540_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3) != a1) {
        return;
    }
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x3d) < 8) {
        return;
    }
    s32 r0 = Unk_7f7ae0_call(
        static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))), 6);
    Unk_819660_call(
        reinterpret_cast<const Unk_819660*>(self), 0x38,
        static_cast<s32>(static_cast<f32>((r0 << 0xc) + 0x64000) + (r0 > -100 ? 0.5f : -0.5f)) /
            100);
}
