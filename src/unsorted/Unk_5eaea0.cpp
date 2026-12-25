// Scope: common
#include <algorithm>
#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5ef9e0;
using Unk_5eaea0_Entry = std::pair<s32, Unk_5ef9e0*>;
struct Unk_5eaea0_Self {
    u8 _0[0xb0];
    std::vector<Unk_5ef9e0*, Unk_2771620_Allocator<Unk_5ef9e0*>> field_b0;
    Unk_2778770 field_e0;
    std::vector<Unk_5eaea0_Entry, Unk_2771620_Allocator<Unk_5eaea0_Entry>> field_f8;
};
PKMN_OFFSET_ASSERT(Unk_5eaea0_Self, field_f8, 0xf8);
struct Unk_5eaea0_Done {
    Unk_5eaea0_Self* field_0;
    bool operator()(Unk_5eaea0_Entry& entry) const {
        if (++entry.first != 2)
            return false;
        field_0->field_b0.push_back(entry.second);
        return true;
    }
};

// 0x71005ef800
template std::__wrap_iter<Unk_5eaea0_Entry*> std::remove_if(std::__wrap_iter<Unk_5eaea0_Entry*>,
                                                            std::__wrap_iter<Unk_5eaea0_Entry*>,
                                                            Unk_5eaea0_Done);

// 0x71005eaea0
void Unk_5eaea0(void* a0) {
    Unk_5eaea0_Self* self = static_cast<Unk_5eaea0_Self*>(a0);
    self->field_e0.Lock();
    self->field_f8.erase(
        std::remove_if(self->field_f8.begin(), self->field_f8.end(), Unk_5eaea0_Done{self}),
        self->field_f8.end());
    self->field_e0.Unlock();
}
