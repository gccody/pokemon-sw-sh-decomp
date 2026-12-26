// Scope: common
// What a page's two panels do when they're pressed, set or taken away. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

struct Unk_12d9670_Panel {
    // Does what `callback` says when it's pressed.
    void SetCallback(Unk_add740_Callable::Dispose old, const Unk_add740_Callable& callback) {
        field_130.Assign(old, callback);
    }

    u8 _0[0xa8];
    u64 field_a8;  // the buttons it takes
    u8 _b0[0x80];
    Unk_add740_Callable field_130;
};
PKMN_OFFSET_ASSERT(Unk_12d9670_Panel, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12d9670_Panel, field_130, 0x130);
struct Unk_12d9670_Self {
    u8 _0[0x600];
    Unk_12d9670_Panel* field_600;
    Unk_12d9670_Panel* field_608;
};
PKMN_OFFSET_ASSERT(Unk_12d9670_Self, field_600, 0x600);

#define UNK_LOCAL __attribute__((visibility("hidden")))

// What the callables do, and what drops, copies and moves them.
struct Unk_12db7a0_Self_0;
struct Unk_12db780;
struct Unk_12db780_arg1;
struct Unk_12db790;
struct Unk_12db790_arg1;
struct Unk_12db9b0;
struct Unk_12db9b0_arg1;
struct Unk_12db9c0;
struct Unk_12db9c0_arg1;
u64 Unk_12db710(void* a0) UNK_LOCAL;
void Unk_12db770_update() UNK_LOCAL;
void Unk_12db780_set(const Unk_12db780* self, Unk_12db780_arg1* value) UNK_LOCAL;
void Unk_12db790_set(const Unk_12db790* self, Unk_12db790_arg1* value) UNK_LOCAL;
void Unk_12db7a0(Unk_12db7a0_Self_0** a0) UNK_LOCAL;
void Unk_12db9a0_update() UNK_LOCAL;
void Unk_12db9b0_set(const Unk_12db9b0* self, Unk_12db9b0_arg1* value) UNK_LOCAL;
void Unk_12db9c0_set(const Unk_12db9c0* self, Unk_12db9c0_arg1* value) UNK_LOCAL;

// 0x71012d9670
// NON_MATCHING: where the first callable is dropped, the original sets x0 to its storage after the
// four words are cleared (the call is shared with the other arm's); here it's set before.
void Unk_12d9670(void* a0, bool on) {
    Unk_12d9670_Self* self = static_cast<Unk_12d9670_Self*>(a0);
    if (Unk_12d9670_Panel* panel = self->field_600) {
        if (on) {
            Unk_add740_Callable::Dispose old = panel->field_130.field_0.field_8;
            Unk_add740_Callable callback;
            callback.Unk_Take(self, Unk_12db710, Unk_12db770_update, Unk_12db780_set,
                              Unk_12db790_set);
            panel->field_130.Assign(old, callback);
            self->field_600->field_a8 = 0x2000000000000;
        } else {
            Unk_add740_Callable callback(nullptr);
            panel->field_130.Assign(panel->field_130.field_0.field_8, callback);
        }
    }
    if (Unk_12d9670_Panel* panel = self->field_608) {
        if (on) {
            Unk_add740_Callable::Dispose old = panel->field_130.field_0.field_8;
            Unk_add740_Callable callback;
            callback.Unk_Take(self, Unk_12db7a0, Unk_12db9a0_update, Unk_12db9b0_set,
                              Unk_12db9c0_set);
            panel->field_130.Assign(old, callback);
            self->field_608->field_a8 = 0x400000000;
        } else {
            Unk_add740_Callable callback(nullptr);
            panel->field_130.Assign(panel->field_130.field_0.field_8, callback);
        }
    }
}
