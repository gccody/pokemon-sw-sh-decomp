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
// The vector's element, as in src/unsorted/Unk_602f70.cpp.
struct Unk_13ca950_T {
    Unk_239a418_Ref2<Unk_13caf80> f0;
};
using Unk_13ca950_Vector = std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>;

// 0x7100dadee0, in src/unsorted/Unk_602f70.cpp.
extern template Unk_13ca950_Vector::iterator Unk_13ca950_Vector::insert(
    Unk_13ca950_Vector::const_iterator,
    const Unk_13ca950_T&);

struct Unk_dadd40_Self {
    u64 field_0;
    Unk_13ca950_Vector field_8;
};
PKMN_OFFSET_ASSERT(Unk_dadd40_Self, field_8, 8);

// 0x7100dadd40 (Unk_23ea698), 0x7100db5590 (Unk_23ef868)
template <class T>
bool Unk_dadd40(Unk_dadd40_Self* self) {
    Unk_13ca950_Vector& refs = self->field_8;
    auto it = std::find_if(refs.begin(), refs.end(), [](Unk_13ca950_T ref) {
        return Unk_61a530<T>(
            reinterpret_cast<Unk_239a498*>(reinterpret_cast<u8*>(ref.f0.m_ptr) + 0x50));
    });
    if (it == refs.end() || it == refs.begin())
        return false;
    Unk_13ca950_T ref(*it);
    refs.erase(it);
    refs.insert(refs.begin(), ref);
    return true;
}
template bool Unk_dadd40<Unk_23ea698>(Unk_dadd40_Self*);
template bool Unk_dadd40<Unk_23ef868>(Unk_dadd40_Self*);
