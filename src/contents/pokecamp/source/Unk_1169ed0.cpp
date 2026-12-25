// Scope: common
// What a pokemon of the camp is at the moment, added to a list.
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct alignas(16) Unk_1169ed0_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
struct Unk_241b710_Self;
struct Unk_115ba20;
bool Unk_11611a0(u64 pokemon);
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
const Unk_1169ed0_Vec& Unk_112ea00(Unk_241b710_Self* self);
const Unk_1169ed0_Vec& Unk_112e830(Unk_241b710_Self* self);

struct alignas(16) Unk_1169ff0 {
    u64 field_0;
    bool field_8;
    alignas(16) Unk_1169ed0_Vec field_10;
    Unk_1169ed0_Vec field_20;
};
PKMN_SIZE_ASSERT(Unk_1169ff0, 0x30);
extern template void std::vector<Unk_1169ff0, Unk_2771620_Allocator<Unk_1169ff0>>::
    __push_back_slow_path<const Unk_1169ff0&>(const Unk_1169ff0&);

struct Unk_1169ed0_Owner {
    u8 _0[0x60];
    std::vector<Unk_1169ff0, Unk_2771620_Allocator<Unk_1169ff0>> field_60;
};
PKMN_OFFSET_ASSERT(Unk_1169ed0_Owner, field_60, 0x60);

// 0x7101169ed0 (Shield 0x7101169f00)
void Unk_1169ed0(Unk_1169ed0_Owner** captured, const u64* arg) {
    const u64 pokemon = *arg;
    Unk_1169ed0_Owner* self = *captured;
    if (!Unk_11611a0(pokemon))
        return;
    Unk_1169ff0 entry;
    entry.field_0 = pokemon;
    entry.field_8 = Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(pokemon));
    entry.field_10 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(pokemon));
    entry.field_20 = Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(pokemon));
    self->field_60.push_back(entry);
}
