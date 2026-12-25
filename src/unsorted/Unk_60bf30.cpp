// Scope: common
#include <types.h>
#include <algorithm>
#include <atomic>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_60bf30_Self {
    u8 _0[0x2b8];
    std::vector<Unk_239a418_Ref2<Unk_239a418_Handle>,
                Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_239a418_Handle>>>
        field_2b8;
};

// 0x710060bf30
void Unk_60bf30(Unk_60bf30_Self* self) {
    auto& objects = self->field_2b8;
    objects.erase(std::remove_if(objects.begin(), objects.end(),
                                 [](const Unk_239a418_Ref2<Unk_239a418_Handle>& object) {
                                     return object.m_ptr == nullptr ||
                                            object.m_ptr->field_54.load() == 0;
                                 }),
                  objects.end());
}
