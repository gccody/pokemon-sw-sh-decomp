// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_767770_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767770_Self, field_98, 0x98);
u32 Unk_7724f0(void*);
void Unk_779000(u64, u32);
void Unk_763a60(void*, bool);

// 0x7100767770
void Unk_767770(void* a0, u32 a1) {
    Unk_767770_Self* self = static_cast<Unk_767770_Self*>(a0);
    u32 v0 = Unk_7724f0(self->field_98) + a1;
    void* p0 = self->field_98;
    if (v0 >= 0x100) {
        Unk_779000(reinterpret_cast<u64>(p0), 0xff);
    } else {
        Unk_779000(reinterpret_cast<u64>(p0), v0);
    }
    Unk_763a60(self, true);
}
