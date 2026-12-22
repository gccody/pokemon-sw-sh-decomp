// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_9254a0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    u32 field_5e0;
    u8 _5e4[0x1c];
    u32 field_600;
    u8 _604[0x1c];
    u32 field_620;
};
PKMN_OFFSET_ASSERT(Unk_9254a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9254a0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_9254a0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_9254a0_Self, field_620, 0x620);
struct Unk_9254a0_Self_5e0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_9254a0_Self_5e0, field_10, 0x10);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x71009254a0
void Unk_9254a0(void* a0, u32 a1, bool a2) {
    Unk_9254a0_Self* self = static_cast<Unk_9254a0_Self*>(a0);
    Unk_9254a0_Self_5e0* p0;
    if (self->field_5e0 == a1) {
        p0 = reinterpret_cast<Unk_9254a0_Self_5e0*>(&self->field_5e0);
    } else {
        if (self->field_600 == a1) {
            p0 = reinterpret_cast<Unk_9254a0_Self_5e0*>(&self->field_600);
        } else {
            if (self->field_620 != a1) {
                return;
            }
            p0 = reinterpret_cast<Unk_9254a0_Self_5e0*>(&self->field_620);
        }
    }
    void* p1 = &p0->field_10;
    u64 v0 = p0->field_10;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), *static_cast<u64*>(p1),
               static_cast<f32>(
                   *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + (a2 & 1 ? 0x1c : 0x18))));
}
