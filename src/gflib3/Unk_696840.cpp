// Scope: common
// What the node of the object of vtable 0x71023a1e80 calls (+0x738). Placeholder names:
// rename once the classes are known.
#include <algorithm>
#include <unordered_map>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_23a1e80.h"

struct Unk_17deb60_Self;
void Unk_17deb60(Unk_17deb60_Self* self);
void Unk_17df710(void* self);

extern template Unk_2771620_Map<u64, Unk_696c00_Value>::__table::iterator
    Unk_2771620_Map<u64, Unk_696c00_Value>::__table::erase(const_iterator);
struct Unk_696840_Self {
    u8 _0[0x78];
    Unk_17deb60_Self* field_78;
    u8 _80[0x5b0];
    Unk_2771620_Map<u64, Unk_696c00_Value> field_630;
    u8 _688[0x740 - 0x688];
    std::vector<Unk_693f50_Callable, Unk_2771620_Allocator<Unk_693f50_Callable>> field_740;
    Unk_2399590_Lock field_770;
    u8 _788[0x38];
    u64 field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_696840_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_696840_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_696840_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_696840_Self, field_7c0, 0x7c0);

// 0x7100696840
void Unk_696840(void* a0, void* arg) {
    Unk_696840_Self* self = *static_cast<Unk_696840_Self**>(a0);
    self->field_770.Lock();
    Unk_17deb60(self->field_78);
    if (self->field_7c0 != 0) {
        if (self->field_7c0 == ~static_cast<u64>(0)) {
            self->field_630.clear();
        } else {
            for (auto it = self->field_630.begin(); it != self->field_630.end();) {
                if (static_cast<u64>(1) << static_cast<s64>(it->second.field_8) & self->field_7c0)
                    it = self->field_630.erase(it);
                else
                    ++it;
            }
        }
        self->field_7c0 = 0;
    }
    self->field_740.erase(
        std::remove_if(self->field_740.begin(), self->field_740.end(),
                       [arg](Unk_693f50_Callable& callable) { return callable(arg); }),
        self->field_740.end());
    Unk_17df710(self->field_78);
    self->field_770.Unlock();
}
