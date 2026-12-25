// Scope: common
//
// Sets which of a pane's states shows: the frame of one animation, and another
// animation when it wasn't shown before. Placeholder names: rename once the
// class is known.
#include <types.h>

class Unk_23f4760;
struct Unk_e83430;
void Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_e83430_call(const Unk_e83430* self, void* key);

struct Unk_907bb0_Self {
    u8 _0[0x10];
    Unk_23f4760* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_907bb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_907bb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_907bb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_907bb0_Self, field_30, 0x30);

// 0x7100907bb0
void Unk_907bb0(void* a0, u8 a1) {
    Unk_907bb0_Self* self = static_cast<Unk_907bb0_Self*>(a0);
    u8 old = self->field_30;
    Unk_23f4760* layout = self->field_10;
    u64 state = self->field_20;
    u64 start = self->field_18;
    self->field_30 = a1;
    switch (a1) {
        case 0:
            Unk_e83930(layout, state, 3.0f);
            break;
        case 1:
            Unk_e83930(layout, state, 4.0f);
            break;
        case 2:
            Unk_e83930(layout, state, 0.0f);
            break;
        case 3:
            Unk_e83930(layout, state, 1.0f);
            break;
        case 4:
            Unk_e83930(layout, state, 2.0f);
            break;
        case 5:
            break;
        default:
            self->field_30 = 0;
            return;
    }
    if (old == 0 && self->field_30 != 0)
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &start);
}
