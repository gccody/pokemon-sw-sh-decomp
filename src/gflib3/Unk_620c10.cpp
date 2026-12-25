// Scope: common
//
// Two lists of handles to objects of gflib3 (the reference that finds the
// object again, not one that keeps it). Both drop the handles whose object is
// gone, and the second finds the object with a given number. The owners' other
// members aren't known. Placeholder names: rename once the classes are.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_60cb50.h"
#include "unsorted/Unk_2771620.h"

class Unk_239ebc8;
// Only what's read here.
class Unk_239cf20 {
public:
    u8 _0[0x80];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_239cf20, field_80, 0x80);

using Unk_620c10_Handles = std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                                       Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418_Handle>>>;

struct Unk_620c10_Self {
    u64 field_0;
    Unk_620c10_Handles field_8;
};
PKMN_OFFSET_ASSERT(Unk_620c10_Self, field_8, 0x8);

template <class T>
struct Unk_620c10_IsGone {
    bool operator()(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) const {
        return Unk_60cb50<T>(handle) == nullptr;
    }
};

// 0x7100620c10
void Unk_620c10(void* a0) {
    Unk_620c10_Handles& handles = static_cast<Unk_620c10_Self*>(a0)->field_8;
    handles.erase(std::remove_if(handles.begin(), handles.end(), Unk_620c10_IsGone<Unk_239ebc8>()),
                  handles.end());
}

// 0x71006212c0
void Unk_6212c0(void* a0) {
    Unk_620c10_Handles& handles = *static_cast<Unk_620c10_Handles*>(a0);
    handles.erase(std::remove_if(handles.begin(), handles.end(), Unk_620c10_IsGone<Unk_239cf20>()),
                  handles.end());
}

// 0x7100621420
Unk_239cf20* Unk_621420(const Unk_620c10_Handles& handles, u32 id) {
    auto it = std::find_if(handles.begin(), handles.end(),
                           [id](const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
                               return Unk_60cb50<Unk_239cf20>(handle)->field_80 == id;
                           });
    return it != handles.end() ? Unk_60cb50<Unk_239cf20>(*it) : nullptr;
}

// 0x7100621630
Unk_239cf20* Unk_621630(const Unk_620c10_Handles& handles, u32 id) {
    auto it = std::find_if(handles.begin(), handles.end(),
                           [id](const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
                               return Unk_60cb50<Unk_239cf20>(handle)->field_80 == id;
                           });
    return it != handles.end() ? Unk_60cb50<Unk_239cf20>(*it) : nullptr;
}
