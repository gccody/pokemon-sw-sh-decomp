// Scope: common
// The second function of Unk_23acf58 (the TU of 0x710082f420): whether a
// disguise can hide the attacker from an object.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7fc7f0;
struct Unk_7fc820;
bool Unk_7ee800_getField273(const Unk_7ee800* self);
void* Unk_7ee810_getField278(const Unk_7ee810* self);
void* Unk_7f36f0_getField0(const Unk_7f36f0* self);
bool Unk_7fc7f0_getField0(const Unk_7fc7f0* self);
bool Unk_7fc820_check(const Unk_7fc820* self);

inline const void* Unk_GetState(const void* object) {
    return Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
        Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(object))));
}

// 0x710082f6e0
// NON_MATCHING: the original has one block that returns false.
bool Unk_82f6e0(void* /*self*/, void* object1, void* object2) {
    return object1 != nullptr && !Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(object1)) &&
           Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(object2)) &&
           Unk_7fc7f0_getField0(static_cast<const Unk_7fc7f0*>(Unk_GetState(object2))) &&
           !Unk_7fc820_check(static_cast<const Unk_7fc820*>(Unk_GetState(object2)));
}
