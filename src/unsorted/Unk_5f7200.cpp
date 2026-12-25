// Scope: common
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

class Unk_5f83e0;
struct Unk_5f7200_Guard {
    explicit Unk_5f7200_Guard(Unk_2778770& lock) : field_0(lock) { field_0.Lock(); }
    ~Unk_5f7200_Guard() { field_0.Unlock(); }
    Unk_2778770& field_0;
};
struct Unk_5f7200_Self {
    u8 _0[0x50];
    std::vector<Unk_5f83e0*, Unk_2771620_Allocator<Unk_5f83e0*>> field_50[3];
    s32 field_e0;
    Unk_2778770 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_5f7200_Self, field_e8, 0xe8);

// 0x71005f7200
void Unk_5f7200(Unk_5f7200_Self* self, Unk_5f83e0* object) {
    Unk_5f7200_Guard lock(self->field_e8);
    self->field_50[self->field_e0].push_back(object);
}
