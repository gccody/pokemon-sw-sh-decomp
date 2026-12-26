// Scope: common
//
// Where a Pokemon of the camp is and what it holds on to, added to a list (0x710116a230), as
// Unk_1169ed0's.
#include <utility>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_241b710_Self;
struct Unk_1134fa0;
struct Unk_1108730;

// As Unk_116a390.cpp and Unk_1169370.cpp have it.
struct alignas(16) Unk_1169370_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_1169370 {
    Unk_1169370_Pair field_0;
    Unk_1169370_Pair field_10;
    Unk_1169370_Pair field_20;
    Unk_239a418_Ref2<Unk_239a418> field_30;

    void Unk_Hold(Unk_239a418* object) {
        Unk_239a418_Ref2<Unk_239a418> held(object);
        std::swap(field_30.m_ptr, held.m_ptr);
    }
};
extern template void std::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>>::
    __push_back_slow_path<const Unk_1169370&>(const Unk_1169370&);

bool Unk_11611a0(u64 pokemon);
const Unk_1169370_Pair& Unk_112ea00(Unk_241b710_Self* self);
const Unk_1169370_Pair& Unk_112e830(Unk_241b710_Self* self);
const Unk_1108730* const* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);

struct Unk_116a230_Owner {
    u8 _0[0x90];
    std::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>> field_90;
};
PKMN_OFFSET_ASSERT(Unk_116a230_Owner, field_90, 0x90);

// 0x710116a230
void Unk_116a230_call(Unk_116a230_Owner* const* captured, Unk_241b710_Self* const* arg) {
    Unk_241b710_Self* pokemon = *arg;
    Unk_116a230_Owner* self = *captured;
    if (!Unk_11611a0(reinterpret_cast<u64>(pokemon)))
        return;
    Unk_1169370 entry;
    entry.field_0.field_0 = reinterpret_cast<u64>(pokemon);
    entry.field_10 = Unk_112ea00(pokemon);
    entry.field_20 = Unk_112e830(pokemon);
    entry.Unk_Hold(Unk_1108730_getField58(
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(pokemon))));
    self->field_90.push_back(entry);
}
