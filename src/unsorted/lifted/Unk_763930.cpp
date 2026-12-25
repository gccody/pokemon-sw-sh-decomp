// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_763930_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763930_Self, field_98, 0x98);
u32 Unk_7651c0(void*);
u32 Unk_765520(void*);
bool Unk_770ce0_check(const Unk_770ce0*);
u8 Unk_771d70(void*);
u16 Unk_764540(void*);
u16 Unk_763f00(void*);
void Unk_778100(void*, u16);
void Unk_778230(void*, u16);

// 0x7100763930
void Unk_763930(void* a0, bool a1) {
    Unk_763930_Self* self = static_cast<Unk_763930_Self*>(a0);
    u32 r0 = Unk_7651c0(self);
    u32 r1 = Unk_765520(self);
    bool r2 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    u16 v0;
    if (r2 && Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98)) &&
        static_cast<u8>(Unk_771d70(self->field_98) - 1) <= 1) {
        v0 = Unk_764540(self);
    } else {
        v0 = Unk_763f00(self);
    }
    Unk_778100(self->field_98, v0);
    if (r1 == 0 && a1) {
        return;
    }
    u32 r3 = Unk_7651c0(self);
    u16 v1 = r3 >= r0 ? r1 - r0 + r3 : r3 < r1 ? r3 : r1;
    Unk_778230(self->field_98, v1);
}
