// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8a7f90;
struct Unk_8ad120_Self {
    u64 _0[0x4];
    void* field_20;
    u8 field_28;
    u8 _29[0xb];
    u8 field_34[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8ad120_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8ad120_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8ad120_Self, field_34, 0x34);
u32 Unk_8a7f90_getFieldc(const Unk_8a7f90*);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);

// 0x71008ad120
void Unk_8ad120(void* a0) {
    Unk_8ad120_Self* self = static_cast<Unk_8ad120_Self*>(a0);
    u32 v0;
    switch (Unk_8a7f90_getFieldc(static_cast<const Unk_8a7f90*>(self->field_20))) {
        case 1: {
            v0 = 0x1dc;
            Unk_8aabb0(self->field_34, 1, v0);
            break;
        }
        default:
            return;
        case 2: {
            v0 = 0x1dd;
            Unk_8aabb0(self->field_34, 1, v0);
            break;
        }
        case 3: {
            v0 = 0x1de;
            Unk_8aabb0(self->field_34, 1, v0);
            break;
        }
        case 4: {
            v0 = 0x1df;
            Unk_8aabb0(self->field_34, 1, v0);
            break;
        }
        case 5:
            Unk_8aabb0(self->field_34, 1, 0x1e0);
            break;
        case 6: {
            v0 = 0x1e1;
            Unk_8aabb0(self->field_34, 1, v0);
            break;
        }
    }
    Unk_8aabe0(self->field_34, self->field_28);
}
