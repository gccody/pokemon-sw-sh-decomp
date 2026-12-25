// Scope: common
#include <types.h>
struct Unk_8a7f90;
struct Unk_8ad1d0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 field_28;
    u8 _29[0xb];
    u8 field_34[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8ad1d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8ad1d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8ad1d0_Self, field_34, 0x34);
u32 Unk_8a7f90_getFieldc(const Unk_8a7f90*);
void Unk_8aabb0(void*, u32, u32);
void Unk_8aabe0(void*, u32);

// 0x71008ad1d0
void Unk_8ad1d0(void* a0) {
    Unk_8ad1d0_Self* self = static_cast<Unk_8ad1d0_Self*>(a0);
    switch (Unk_8a7f90_getFieldc(static_cast<const Unk_8a7f90*>(self->field_20))) {
        case 1:
            Unk_8aabb0(self->field_34, 1, 0x1e2);
            Unk_8aabe0(self->field_34, self->field_28);
            break;
        case 2:
            Unk_8aabb0(self->field_34, 1, 0x1e3);
            Unk_8aabe0(self->field_34, self->field_28);
            break;
        case 3:
            Unk_8aabb0(self->field_34, 1, 0x1e4);
            Unk_8aabe0(self->field_34, self->field_28);
            break;
        case 4:
            Unk_8aabb0(self->field_34, 1, 0x1e5);
            Unk_8aabe0(self->field_34, self->field_28);
            break;
        case 5:
            Unk_8aabb0(self->field_34, 1, 0x1e6);
            Unk_8aabe0(self->field_34, self->field_28);
            break;
        case 6:
            Unk_8aabb0(self->field_34, 1, 0x1e7);
            Unk_8aabe0(self->field_34, self->field_28);
            break;
    }
}
