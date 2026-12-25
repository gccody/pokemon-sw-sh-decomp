// Scope: common
// The list that the class of vtable 0x7102401d00
// (src/unsorted/virtual/Unk_f9dfb0.cpp) adds objects to, each one once.
#include <algorithm>
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

struct Unk_6bb230;
Unk_6bb230* Unk_1061810(u64);
extern u64 Unk_27d1048;

struct Unk_f9e040_Self {
    u8 _0[0x70];
    std::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>>* field_70;
    u8 _78[0x94 - 0x78];
    bool field_94;
    u8 _95[2];
    bool field_97;
};
PKMN_OFFSET_ASSERT(Unk_f9e040_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f9e040_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_f9e040_Self, field_97, 0x97);

// 0x7100f9e040
void Unk_f9e040(void* a0, Unk_6bb230* object) {
    Unk_f9e040_Self* self = static_cast<Unk_f9e040_Self*>(a0);
    if (self->field_97)
        return;
    auto& objects = *self->field_70;
    if (std::find(objects.begin(), objects.end(), object) == objects.end())
        objects.push_back(object);
}

// The same from the object's second base, at +0x60.
// 0x7100f9e140
void Unk_f9e140(void* base, Unk_6bb230* object) {
    Unk_f9e040_Self* self = reinterpret_cast<Unk_f9e040_Self*>(static_cast<u8*>(base) - 0x60);
    self->field_94 = true;
    Unk_f9e040(self, object);
}

// 0x7100f9e3e0
void Unk_f9e3e0(void* self) {
    Unk_f9e040(self, Unk_1061810(Unk_27d1048));
}
