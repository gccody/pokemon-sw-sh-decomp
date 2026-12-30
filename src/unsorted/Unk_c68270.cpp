// Scope: common
//
// Two functions that move an object within a vector of references: found by
// its pointer (std::find), kept by a reference of its own while it's erased,
// and inserted again. Placeholder names: rename once the class is known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// What the vector refers to: named after the vector's
// __swap_out_circular_buffer.
class Unk_c68b30 : public Unk_239a418 {};

inline bool operator==(const Unk_239a418_Ref2<Unk_c68b30>& ref, const Unk_c68b30* object) {
    return ref.m_ptr == object;
}

using Unk_c68b30_Refs =
    std::vector<Unk_239a418_Ref2<Unk_c68b30>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c68b30>>>;

template <>
struct Unk_2771620_FreesPointer<Unk_239a418_Ref2<Unk_c68b30>> : std::true_type {};

// 0x7100c67e40
template Unk_c68b30_Refs::iterator Unk_c68b30_Refs::insert(Unk_c68b30_Refs::const_iterator,
                                                           const Unk_239a418_Ref2<Unk_c68b30>&);

class Unk_c68270_Self {
public:
    u8 _0[0xb0];
    Unk_c68b30_Refs field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c68270_Self, field_b0, 0xb0);

// 0x7100c68270 (Shield 0x7100c682a0): moves `object` right after `other`, or
// back to where it was if `other` isn't there.
void Unk_c68270(Unk_c68270_Self* self, Unk_c68b30* object, Unk_c68b30* other) {
    auto it = std::find(self->field_b0.begin(), self->field_b0.end(), object);
    if (it == self->field_b0.end())
        return;
    Unk_239a418_Ref2<Unk_c68b30> ref(*it);
    self->field_b0.erase(it);
    auto to = std::find(self->field_b0.begin(), self->field_b0.end(), other);
    if (to != self->field_b0.end())
        self->field_b0.insert(to + 1, ref);
    else
        self->field_b0.insert(it, ref);
}

// 0x7100c68420 (Shield 0x7100c68450): moves `object` to the front.
void Unk_c68420(void* arg0, void* arg1) {
    Unk_c68270_Self* self = static_cast<Unk_c68270_Self*>(arg0);
    Unk_c68b30* object = static_cast<Unk_c68b30*>(arg1);
    auto it = std::find(self->field_b0.begin(), self->field_b0.end(), object);
    if (it == self->field_b0.end())
        return;
    Unk_239a418_Ref2<Unk_c68b30> ref(*it);
    self->field_b0.erase(it);
    self->field_b0.insert(self->field_b0.begin(), ref);
}
