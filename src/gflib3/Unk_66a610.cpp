// Scope: common
//
// Tells the objects of a list of handles, under its lock, and drops the handles whose object is
// gone. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

class Unk_239fa10 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_239fa10> Unk_Lock<Unk_239fa10>(Unk_239a418_Handle*);
void Unk_660980(void* self, void* data, u32 size);

struct Unk_66a610_Self {
    u64 field_0;
    std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418_Handle>>>
        field_8;
    Unk_2399590_Lock field_38;
};
PKMN_OFFSET_ASSERT(Unk_66a610_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_66a610_Self, field_38, 0x38);

inline Unk_239a418_Ref<Unk_239fa10> Unk_66a610_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_239fa10>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_239fa10>();
}

// 0x710066a610
void Unk_66a610(void* a0, u64 data, u32 size) {
    Unk_66a610_Self* self = static_cast<Unk_66a610_Self*>(a0);
    self->field_38.Lock();
    self->field_8.erase(
        std::remove_if(self->field_8.begin(), self->field_8.end(),
                       [&](const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
                           Unk_239a418_Ref<Unk_239fa10> object = Unk_66a610_Lock(handle);
                           if (!object.m_ptr)
                               return true;
                           Unk_660980(object.m_ptr, reinterpret_cast<void*>(data), size);
                           return false;
                       }),
        self->field_8.end());
    self->field_38.Unlock();
}
