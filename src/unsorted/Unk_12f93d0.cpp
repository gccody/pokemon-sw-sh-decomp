// Scope: common
//
// Loads the pack of effects (0x71012f93d0). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_12f93d0_Captures {
    void* field_0;
    void* field_8;
};
struct Unk_12f9ed0;
struct Unk_12f9ee0;
#pragma GCC visibility push(hidden)
void Unk_12f9920(void*);
// 0x71012f9ec0
void Unk_12f9ec0_update() {}
// 0x71012f9ed0
void Unk_12f9ed0_set(const Unk_12f9ed0* from, Unk_12f9ed0* to) {
    ::new (static_cast<void*>(to))
        Unk_12f93d0_Captures(*reinterpret_cast<const Unk_12f93d0_Captures*>(from));
}
// 0x71012f9ee0
void Unk_12f9ee0_set(const Unk_12f9ee0* from, Unk_12f9ee0* to) {
    ::new (static_cast<void*>(to))
        Unk_12f93d0_Captures(*reinterpret_cast<const Unk_12f93d0_Captures*>(from));
}
#pragma GCC visibility pop

Unk_23f4660_Name Unk_9b2290(const char* path);

struct Unk_12f93d0_Self {
    u8 _0[0x10];
    Unk_5dd790_InlineHolder field_10;
};

// 0x71012f93d0
void Unk_12f93d0(Unk_12f93d0_Self* self, void* arg1, void* heap) {
    self->field_10.Unk_SetLoaded(Unk_12f93d0_Captures{self, arg1}, Unk_12f9920, Unk_12f9ec0_update,
                                 Unk_12f9ed0_set, Unk_12f9ee0_set);
    Unk_5dd790_Request(self->field_10, Unk_9b2290("bin/archive/g_effect/g_effect.gfpak"), heap);
}
