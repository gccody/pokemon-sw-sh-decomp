// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
struct Unk_16b3460_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16b3460_Self, field_8, 0x8);
struct Unk_16b3460_Local30 {
    Unk_16b3460_Local30() {}
    Unk_16b3460_Local30(const Unk_16b3460_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b3460_Local30, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
    Unk_16b3460_Local30 Unk_173caa0();
};
u64 Unk_173c720(void*, void*, u64, u32, bool, bool, bool);
void Unk_173ef30(u64, u8, u32);

// 0x71016b3460
void Unk_16b3460(void* a0, u64 a1) {
    Unk_16b3460_Self* self = static_cast<Unk_16b3460_Self*>(a0);
    nn::pia::transport::PacketWriter* p0 = self->field_8;
    Unk_16b3460_Local30 l0;
    l0.field_0 = self->vf3();
    u64 r0 = Unk_173c720(p0, &l0, a1, 1, false, false, false);
    if (r0 == 0) {
        return;
    }
    Unk_173ef30(r0, 3, 0);
    new (&l0) Unk_16b3460_Local30(p0->Unk_173caa0());
}
