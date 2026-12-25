// Scope: common
#include <types.h>
#include <algorithm>
#include <atomic>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_ed2050_Self {
    u8 _0[0x210];
    std::vector<Unk_239a418_Ref2<Unk_239a418_Handle>,
                Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_239a418_Handle>>>
        field_210;
};

// 0x7100ed2050
void Unk_ed2050(void* a0) {
    Unk_ed2050_Self* self = static_cast<Unk_ed2050_Self*>(a0);
    auto& objects = self->field_210;
    objects.erase(std::remove_if(objects.begin(), objects.end(),
                                 [](const Unk_239a418_Ref2<Unk_239a418_Handle>& object) {
                                     return object.m_ptr == nullptr ||
                                            object.m_ptr->field_54.load() == 0;
                                 }),
                  objects.end());
}
