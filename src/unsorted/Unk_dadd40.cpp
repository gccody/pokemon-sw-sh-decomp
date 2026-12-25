// Scope: common
//
// Moves the first object of a kind to the front of a vector of references, as
// Unk_c68420 (src/unsorted/Unk_c68270.cpp) does with a given one. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

class Unk_239a498;
class Unk_23ea698;
class Unk_23ef868;
template <class T>
bool Unk_61a530(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23ea698>(Unk_239a498*);
extern template bool Unk_61a530<Unk_23ef868>(Unk_239a498*);

// What the vector refers to: named after the vector's
// __swap_out_circular_buffer.
class Unk_13caf80 : public Unk_239a418 {};

using Unk_13caf80_Refs = std::vector<Unk_239a418_Ref2<Unk_13caf80>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13caf80>>>;

// 0x7100dadee0, not matching yet: only declared.
extern template Unk_13caf80_Refs::iterator Unk_13caf80_Refs::insert(
    Unk_13caf80_Refs::const_iterator,
    const Unk_239a418_Ref2<Unk_13caf80>&);

struct Unk_dadd40_Self {
    u64 field_0;
    Unk_13caf80_Refs field_8;
};
PKMN_OFFSET_ASSERT(Unk_dadd40_Self, field_8, 8);

// 0x7100dadd40 (Unk_23ea698), 0x7100db5590 (Unk_23ef868)
template <class T>
bool Unk_dadd40(Unk_dadd40_Self* self) {
    Unk_13caf80_Refs& refs = self->field_8;
    auto it = std::find_if(refs.begin(), refs.end(), [](Unk_239a418_Ref2<Unk_13caf80> ref) {
        return Unk_61a530<T>(
            reinterpret_cast<Unk_239a498*>(reinterpret_cast<u8*>(ref.m_ptr) + 0x50));
    });
    if (it == refs.end() || it == refs.begin())
        return false;
    Unk_239a418_Ref2<Unk_13caf80> ref(*it);
    refs.erase(it);
    refs.insert(refs.begin(), ref);
    return true;
}
template bool Unk_dadd40<Unk_23ea698>(Unk_dadd40_Self*);
template bool Unk_dadd40<Unk_23ef868>(Unk_dadd40_Self*);
