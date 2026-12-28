// Scope: common
// Looks up a key, cut down to the scope its owner's first property says, among
// the values it owns. Placeholder names.
#include "Unk_36fa70.h"

extern Unk_PropValue Unk_24bcc28[];

// The property 0: how much of a key counts (0: all of it).
static inline s32 Unk_36abf0_Scope(const Unk_36b350_T* self) {
    Unk_PropValue def = Unk_24bcc28[0];
    return self->field_20.GetProp(0, def).i;
}

// Leaves in a key what's of the scope: 0 all of it, 3 and above the least.
static inline void Unk_Limit(Unk_36fa70_Key0& key, s32 scope) {
    if (scope < 1)
        return;
    if (key.field_8.field_8.field_8.field_8.field_0 != 0xff)
        key.field_8.field_0 = 0;
    key.field_8.field_8.field_8.field_8.field_8.field_0 = 0;
    if (scope >= 2) {
        key.field_8.field_8.field_8.field_8.field_0 = 0xff;
        key.field_8.field_8.field_8.field_0 = 0xff;
        key.field_8.field_8.field_0 = 0;
        key.field_8.field_0 = 0;
    }
    if (scope >= 3)
        key.field_0 = 0;
}

static inline Unk_373fd0* Unk_Find(Unk_36b350_T* self, Unk_36fa70_Key0 key) {
    return static_cast<Unk_373fd0*>(Unk_36b350(self, key));
}

// 0x710036b720
bool Unk_36b720(void* a, void* b, void* c) {
    Unk_36b350_T* self = static_cast<Unk_36b350_T*>(a);
    Unk_36fa70_Key0* arg = static_cast<Unk_36fa70_Key0*>(b);
    const s32 scope = Unk_36abf0_Scope(self);
    Unk_36fa70_Key0 key = *arg;
    Unk_Limit(key, scope);
    Unk_373fd0* object = Unk_Find(self, key);
    if (object == nullptr)
        return false;
    *arg = key;
    u32* value = object->field_50 != nullptr ? reinterpret_cast<u32*>(&object->field_50->field_c)
                                             : reinterpret_cast<u32*>(&object->field_70);
    *static_cast<u32*>(c) = *value;
    return true;
}
