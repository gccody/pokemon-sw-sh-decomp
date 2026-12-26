// Scope: common
// The parameters of the granular pitch effect (src/unsorted/granular).
#include <types.h>

struct Unk_78ee00_NonRtpc {
    s32 field_8;
    float field_c;
    u32 field_10;
    u32 field_14;
    float field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    float field_28;
    bool field_2c;
    bool field_2d;
    bool field_2e;
    bool field_2f;
    bool dirty;
};
PKMN_OFFSET_ASSERT(Unk_78ee00_NonRtpc, field_28, 0x20);
PKMN_OFFSET_ASSERT(Unk_78ee00_NonRtpc, dirty, 0x28);
struct Unk_78ee00_Rtpc {
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    bool dirty;
};
PKMN_OFFSET_ASSERT(Unk_78ee00_Rtpc, dirty, 0xc);
struct Unk_78ee00_Self {
    u64 _0[0x1];
    Unk_78ee00_NonRtpc a;
    Unk_78ee00_Rtpc b;
};
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, a, 0x8);
PKMN_OFFSET_ASSERT(Unk_78ee00_Self, b, 0x34);
PKMN_SIZE_ASSERT(Unk_78ee00_Self, 0x48);
// The bank's block of parameters.
struct Unk_78ee00_Block {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    s32 field_c;
    float field_10;
    u32 field_14;
    u32 field_18;
    float field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    float field_2c;
    bool field_30;
    bool field_31;
    bool field_32;
    bool field_33;
};
PKMN_OFFSET_ASSERT(Unk_78ee00_Block, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_78ee00_Block, 0x34);

// 0x710078ee00
bool Unk_78ee00(Unk_78ee00_Self* self, const Unk_78ee00_Block* block) {
    self->b.field_34 = block->field_0;
    self->b.field_38 = block->field_4;
    self->b.field_3c = block->field_8;
    self->a.field_8 = block->field_c;
    self->a.field_c = block->field_10;
    self->a.field_10 = block->field_14;
    self->a.field_14 = block->field_18;
    self->a.field_18 = block->field_1c;
    self->a.field_1c = block->field_20;
    self->a.field_20 = block->field_24;
    self->a.field_24 = block->field_28;
    self->a.field_28 = block->field_2c;
    self->a.field_2c = block->field_30;
    self->a.field_2d = block->field_31;
    self->a.field_2e = block->field_32;
    self->a.field_2f = block->field_33;
    self->a.dirty = true;
    self->b.dirty = true;
    return true;
}

// 0x710078eea0
u32 Unk_78eea0(Unk_78ee00_Self* self, s16 id, const void* value, u32) {
    switch (id) {
        case 0:
            self->b.field_34 = *static_cast<const float*>(value);
            self->b.dirty = true;
            return 1;
        case 1:
            self->b.field_38 = *static_cast<const float*>(value);
            self->b.dirty = true;
            return 1;
        case 2:
            self->b.field_3c = *static_cast<const float*>(value);
            self->b.dirty = true;
            return 1;
        case 3:
            self->a.field_8 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 4:
            self->a.field_c = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 5:
            self->a.field_10 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 6:
            self->a.field_14 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 7:
            self->a.field_18 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 8:
            self->a.field_1c = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 9:
            self->a.field_20 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 10:
            self->a.field_24 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 11:
            self->a.field_28 = *static_cast<const float*>(value);
            self->a.dirty = true;
            return 1;
        case 12:
            self->a.field_2c = *static_cast<const bool*>(value);
            self->a.dirty = true;
            return 1;
        case 13:
            self->a.field_2d = *static_cast<const bool*>(value);
            self->a.dirty = true;
            return 1;
        case 14:
            self->a.field_2e = *static_cast<const bool*>(value);
            self->a.dirty = true;
            return 1;
        case 15:
            self->a.field_2f = *static_cast<const bool*>(value);
            self->a.dirty = true;
            return 1;
        default:
            return 0x1f;
    }
}
