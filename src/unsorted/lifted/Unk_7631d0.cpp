// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_77f5f0_Self;
struct Unk_7631d0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7631d0_Self, field_98, 0x98);
u32 Unk_771ff0(void*);
u16 Unk_774690(void*);
void* Unk_77f890(Unk_77f5f0_Self*);
u32 Unk_782de0_get(void*, u32);
void Unk_77f740(Unk_77f5f0_Self*, u32);

// 0x71007631d0
void Unk_7631d0(void* a0, u32 a1) {
    Unk_7631d0_Self* self = static_cast<Unk_7631d0_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    if (r0 != 0x232) {
        return;
    }
    void* p1 = self->field_98;
    u16 r1 = Unk_774690(p1);
    if (r1 != 1) {
        return;
    }
    void* p2 = self->field_98;
    void* r2 = Unk_77f890(static_cast<Unk_77f5f0_Self*>(p2));
    u32 r3 = Unk_782de0_get(r2, a1);
    void* p3 = self->field_98;
    Unk_77f740(static_cast<Unk_77f5f0_Self*>(p3), r3);
}
