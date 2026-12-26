// Scope: common
//
// Names what one of the battle scene's parts shows and sets it up again. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <types.h>

void Unk_631930(void* node, void* name);
void Unk_953470(void* a0);

struct Unk_9a7470_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x8];
    void* field_18;
    u8 _20[0x81 - 0x20];
    bool field_81;
    u8 _82[0x90 - 0x82];
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    float32x4_t field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_9a7470_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_9a7470_Self, field_b0, 0xb0);

// 0x71009a7470
// NON_MATCHING: the order of the last stores.
void Unk_9a7470(void* a0, void* name) {
    Unk_9a7470_Self* self = static_cast<Unk_9a7470_Self*>(a0);
    Unk_631930(self->field_18, name);
    self->field_90 = 0;
    self->field_94 = 0;
    self->field_98 = 0;
    self->field_9c = 0;
    self->field_a0 = 0;
    self->field_b0 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    self->field_c0 = false;
    self->field_81 = true;
    Unk_953470(self->field_8);
}
