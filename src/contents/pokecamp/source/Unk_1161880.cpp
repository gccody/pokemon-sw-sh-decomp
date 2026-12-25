// Scope: common
#include <types.h>

#include <utility>

#include "gflib3/Unk_239a418.h"

struct Unk_1162c90;

u8 Unk_1162c90_getField90(const Unk_1162c90*);
void Unk_1163a00(void*, void*);

struct Unk_1161880_Self {
    u8 _0[0x80];
    Unk_1162c90* field_80[32];
};
PKMN_OFFSET_ASSERT(Unk_1161880_Self, field_80, 0x80);

// Puts an object into the list, which is kept from the highest +0x90 to the
// lowest: each one it passes moves on by a place. `part` is left with the one
// that found no place, or with none.
// 0x7101161880
void Unk_1161880(void* a0, Unk_239a418_Ref<Unk_239a418>&& part) {
    Unk_1161880_Self* self = static_cast<Unk_1161880_Self*>(a0);
    Unk_1162c90** object = reinterpret_cast<Unk_1162c90**>(&part.m_ptr);
    Unk_1163a00(*object, self);
    for (Unk_1162c90*& entry : self->field_80) {
        if (entry == nullptr || Unk_1162c90_getField90(*object) > Unk_1162c90_getField90(entry))
            std::swap(*object, entry);
        if (*object == nullptr)
            break;
    }
}
