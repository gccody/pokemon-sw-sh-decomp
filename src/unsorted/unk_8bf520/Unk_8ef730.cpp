// Scope: common
// 0x71008ef730: a row of a battle's balls, with an animation when they're
// used up. Placeholder names: rename once the class is known.
#include <types.h>

struct Unk_17919c0;
struct Unk_e83430;
void Unk_8f0970(void*, bool, bool);
void Unk_8f0a20(void*, u32);
void Unk_17919c0_set(Unk_17919c0*);
void Unk_e83c60(u64, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

struct Unk_8ef730_Item {
    u8 _0[0x78];
};
PKMN_SIZE_ASSERT(Unk_8ef730_Item, 0x78);
struct Unk_8ef730_Pane {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8ef730_Pane, field_58, 0x58);
struct Unk_8ef730_Self {
    u8 _0[0x100];
    u8 field_100[0x4d0];
    Unk_8ef730_Item* field_5d0;
    u8 _5d8[0x50];
    Unk_8ef730_Pane* field_628;
    Unk_17919c0* field_630;
    u8 _638[0x30];
    u32 field_668;
    u32 field_66c;
};
PKMN_OFFSET_ASSERT(Unk_8ef730_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_8ef730_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_8ef730_Self, field_668, 0x668);
extern u64 Unk_1f1ac38 __attribute__((visibility("hidden")));

static inline void Unk_Play(const Unk_e83430* animation, u64 name) {
    Unk_e83430_call(animation, &name);
}

// 0x71008ef730
// NON_MATCHING: the original jumps straight to the last state from the first
// two cases, where this one selects it.
void Unk_8ef730(u64 a0, u32 count, u32 used) {
    Unk_8ef730_Self* self = reinterpret_cast<Unk_8ef730_Self*>(a0);
    u32 i = 0;
    for (; i < count; ++i) {
        Unk_8f0970(&self->field_5d0[i], i < count - used, false);
        Unk_8f0a20(&self->field_5d0[i], 1);
    }
    for (; i < 14; ++i)
        Unk_8f0a20(&self->field_5d0[i], 0);
    if (self->field_66c != count) {
        Unk_17919c0_set(self->field_630);
        Unk_e83c60(reinterpret_cast<u64>(self->field_100), self->field_628);
        self->field_66c = count;
    }
    const Unk_e83430* animation = reinterpret_cast<const Unk_e83430*>(self->field_100);
    u32 next = 0;
    switch (self->field_668) {
        case 0:
            if (used != 0) {
                self->field_628->field_58 |= 1;
                Unk_Play(animation, 0x3a83de9f607011c3);
            }
            if (count == used) {
                Unk_Play(animation, 0x3a84109f607066b9);
                Unk_e83430_call(animation, &Unk_1f1ac38);
                next = 2;
            }
            break;
        case 2:
            if (used == 0) {
                Unk_Play(animation, 0x3a840d9f607061a0);
            }
            if (count == used)
                next = 2;
            break;
        default:
            if (count == used) {
                Unk_Play(animation, 0x3a84109f607066b9);
                Unk_e83430_call(animation, &Unk_1f1ac38);
                next = 2;
            } else if (used == 0) {
                Unk_Play(animation, 0x3a840d9f607061a0);
                next = 0;
            } else {
                next = 1;
            }
            break;
    }
    if (next != 2 && used != 0)
        next = 1;
    self->field_668 = next;
}
