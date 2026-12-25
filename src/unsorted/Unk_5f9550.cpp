// Scope: common
// Takes an object out of a pool, or makes a new one. Placeholder names: rename
// once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_239b248.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5f9550_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0xa0];
    std::vector<Unk_239b248*, Unk_2771620_Allocator<Unk_239b248*>> field_b0;  // the free ones
    u8 _e0[0x48];
    u32 field_128;  // how many it made
};
PKMN_OFFSET_ASSERT(Unk_5f9550_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5f9550_Self, field_128, 0x128);

namespace {

// Holds `ptr`: its reference is added before the old one is dropped.
inline void Unk_Hold(Unk_239a4c0_Ref<Unk_239b248>& ref, Unk_239b248* ptr) {
    Unk_239a4c0_Ref<Unk_239b248> held(ptr);
    std::swap(ref.m_ptr, held.m_ptr);
}

}  // namespace

// 0x71005f9550
Unk_239a4c0_Ref<Unk_239b248> Unk_5f9550(void* a0) {
    Unk_5f9550_Self* self = static_cast<Unk_5f9550_Self*>(a0);
    Unk_239a4c0_Ref<Unk_239b248> object;
    if (!self->field_b0.empty()) {
        Unk_Hold(object, self->field_b0.back());
        self->field_b0.pop_back();
        return object;
    }
    Unk_Hold(object, Unk_New().Create<Unk_239b248>(self->field_8, self->field_128));
    ++self->field_128;
    return object;
}
