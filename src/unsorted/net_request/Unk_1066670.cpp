// Scope: common
// The records that are kept with the time they came: the one of a request's
// key is brought up to date, or added, or takes the place of the oldest when
// there are too many. Placeholder names: rename once the classes are known.
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_1066670.h"

// What the lists of keys are vectors of (src/unsorted/families/
// Unk_2771620_Vector.cpp).
struct alignas(8) Unk_e53300 {
    u8 _0[0x28];
};

// 0x7101066670
template void std::vector<Unk_1066670, Unk_2771620_Allocator<Unk_1066670>>::
    __emplace_back_slow_path<const Unk_106dcb0_Return&, const Unk_106e210_Value&>(
        const Unk_106dcb0_Return&,
        const Unk_106e210_Value&);

// What a request gives: both, or nothing's kept.
struct Unk_1066670_Pair {
    Unk_10783c0_Optional<Unk_106e210_Value> field_0;
    Unk_10783c0_Optional<Unk_106dcb0_Return> field_18;
};
PKMN_OFFSET_ASSERT(Unk_1066670_Pair, field_18, 0x18);

struct Unk_1066670_Records {
    typedef std::vector<Unk_1066670, Unk_2771620_Allocator<Unk_1066670>> Entries;

    u64 field_0;
    Entries field_8;
    std::vector<Unk_e53300, Unk_2771620_Allocator<Unk_e53300>> field_38;
};
PKMN_OFFSET_ASSERT(Unk_1066670_Records, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1066670_Records, field_38, 0x38);

inline bool Unk_1066670_Earlier(const s64& a, const s64& b) {
    return a < b;
}

template <class It, class F>
inline It Unk_1066670_FindIf(It it, It end, F test) {
    for (; it != end; ++it) {
        if (test(*it))
            break;
    }
    return it;
}

// Whether the key's entry is new, or has another value than before.
template <class Request>
static bool Unk_1066670_Keep(Unk_1066670_Records* self, const Unk_1066670_Pair& pair) {
    Unk_1066670_Records::Entries::iterator it =
        Unk_1066670_FindIf(self->field_8.begin(), self->field_8.end(), [&pair](Unk_1066670& entry) {
            return Unk_106dfe0(pair.field_18.Get(), entry.Unk_106b070());
        });
    if (it != self->field_8.end())
        return it->Unk_106b0a0(pair.field_0.Get());
    if (self->field_8.size() < self->field_0) {
        self->field_8.emplace_back(pair.field_18.Get(), pair.field_0.Get());
        return true;
    }
    Unk_1066670* oldest = nullptr;
    for (Unk_1066670& entry : self->field_8) {
        if (oldest == nullptr || Unk_1066670_Earlier(entry.Unk_106b090(), oldest->Unk_106b090()))
            oldest = &entry;
    }
    if (oldest == nullptr)
        return false;
    oldest->Unk_106b100(pair.field_18.Get(), pair.field_0.Get());
    return true;
}

template <class Request>
static void Unk_1066670_Add(Unk_1066670_Records* self,
                            const Unk_10783c0_Optional<Unk_106e210_Value>& value,
                            const Unk_10783c0_Optional<Unk_106dcb0_Return>& key) {
    const Unk_1066670_Pair pair = {value, key};
    if (pair.field_18.Has() && pair.field_0.Has()) {
        if (Unk_1066670_Keep<Request>(self, pair) && self->field_38.size() < self->field_0)
            self->field_38.push_back(reinterpret_cast<const Unk_e53300&>(pair.field_18.Get()));
    }
}

// 0x7101065b10
void Unk_1065b10(Unk_1066670_Records* self, const Unk_1066860_Parts& parts) {
    Unk_1066670_Add<Unk_1066860_Parts>(self, parts.field_24, parts.field_1c0);
}

// 0x71010696d0
void Unk_10696d0(Unk_1066670_Records* self, const Unk_10783c0_Parts& parts) {
    Unk_1066670_Add<Unk_10783c0_Parts>(self, parts.field_3c, parts.field_1d0);
}
