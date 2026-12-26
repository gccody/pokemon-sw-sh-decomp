// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8a20;
struct Unk_8197b0_Self {
    void* field_0;
    u8 _8[0x28];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_8197b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8197b0_Self, field_30, 0x30);
u32 Unk_7e9830(Unk_7e8a20*, u16);
void Unk_7cc000(void*, u8);

// 0x71008197b0
void Unk_8197b0(void* a0, u32 a1) {
    Unk_8197b0_Self* self = static_cast<Unk_8197b0_Self*>(a0);
    void* p0 = self->field_0;
    Unk_7cc000(p0, static_cast<u8>(
                       Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_30), static_cast<u16>(a1))));
}
