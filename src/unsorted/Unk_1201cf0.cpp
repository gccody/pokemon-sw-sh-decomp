// Scope: common
#include <types.h>

#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a418.h"

#include "unsorted/Unk_2771620.h"

class Unk_1201de0;
bool Unk_11611a0(u64);
struct Unk_1201cf0_Self_0 {
    u8 _0[0x80];
    Unk_1201de0* field_80[2];
};
PKMN_OFFSET_ASSERT(Unk_1201cf0_Self_0, field_80, 0x80);
struct Unk_1201cf0_Self {
    Unk_1201cf0_Self_0* field_0;
    std::vector<Unk_1201de0*, Unk_2771620_Allocator<Unk_1201de0*>>* field_8;
};

// 0x7101201cf0
void Unk_1201cf0(const Unk_1201cf0_Self* self, Unk_1201de0* const& a1) {
    Unk_1201de0* object = a1;
    const s64 count = std::count(self->field_0->field_80, self->field_0->field_80 + 2, object);
    const bool alive = Unk_11611a0(reinterpret_cast<u64>(object));
    if (count == 0 && alive)
        self->field_8->push_back(object);
}
