// Scope: common
// Moves the first object of a kind to the front of a vector of references, as Unk_dadd40
// (src/unsorted/Unk_dadd40.cpp) does with two other kinds: this one's test is inline here.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "unsorted/Unk_2771620.h"

class Unk_27effd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27f0240 : public Unk_27effd0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};
class Unk_23dcb30 : public Unk_27f0240 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }
};
class Unk_23e54c0 : public Unk_23dcb30 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }
};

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

struct Unk_dbe440_Self {
    u64 field_0;
    Unk_13ca950_Vector field_8;
};
PKMN_OFFSET_ASSERT(Unk_dbe440_Self, field_8, 8);

// 0x7100dbe440
bool Unk_dbe440(Unk_dbe440_Self* self) {
    Unk_13ca950_Vector& refs = self->field_8;
    auto it = std::find_if(refs.begin(), refs.end(), [](Unk_13ca950_T ref) {
        return Unk_61a530<Unk_23e54c0>(
            reinterpret_cast<Unk_239a498*>(reinterpret_cast<u8*>(ref.f0.m_ptr) + 0x50));
    });
    if (it == refs.end() || it == refs.begin())
        return false;
    Unk_13ca950_T ref(*it);
    refs.erase(it);
    refs.insert(refs.begin(), ref);
    return true;
}
