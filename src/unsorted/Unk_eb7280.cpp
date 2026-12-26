// Scope: common
// Keeps the part of a layout a name picks, if there is a layout.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"

class Unk_2444570;
struct Unk_eb7b00_Query;
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);

struct Unk_eb7280_Query {
    Unk_239a418** field_0;
    u64 field_8;
};

struct Unk_eb7280_View {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};

struct Unk_eb7280_Self {
    u8 _0[0x4c0];
    Unk_eb7280_View* field_4c0;
    u8 _4c8[0x5d0 - 0x4c8];
    Unk_239a418_Ref<Unk_239a418> field_5d0;

    Unk_239a418_Ref<Unk_239a418> GetRoot() const { return field_4c0->field_58; }
};
PKMN_OFFSET_ASSERT(Unk_eb7280_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_eb7280_Self, field_5d0, 0x5d0);

static inline Unk_239a418* Unk_Find(Unk_239a418_Ref<Unk_239a418> root, u64 name) {
    Unk_239a418* found = nullptr;
    Unk_eb7280_Query query = {&found, name};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.m_ptr),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}
static inline void Unk_Assign(Unk_239a418_Ref<Unk_239a418>& slot, Unk_239a418* object) {
    Unk_239a418_Ref<Unk_239a418> copy(object);
    std::swap(slot.m_ptr, copy.m_ptr);
}

// 0x7100eb7280 (Sword), 0x7100eb72b0 (Shield)
void Unk_eb7280(Unk_eb7280_Self* self) {
    Unk_239a418* found = nullptr;
    if (self->field_4c0 != nullptr && self->GetRoot().m_ptr != nullptr)
        found = Unk_Find(self->GetRoot(), 0xe2c06acab97c29c2);
    Unk_Assign(self->field_5d0, found);
}
