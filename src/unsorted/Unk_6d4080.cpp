// Scope: common
// The checksum of a list's objects, 0 while one of them isn't ready. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"

u32 Unk_65c880(const void* data, s64 size);

class Unk_6d4080_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual u64 vf7();
    u8 field_60;
    bool field_61;
};
PKMN_OFFSET_ASSERT(Unk_6d4080_Object, field_61, 0x61);

// 0x71006d4080
u32 Unk_6d4080(void* a0) {
    const std::vector<Unk_239a418_Ref<Unk_6d4080_Object>>& objects =
        *static_cast<const std::vector<Unk_239a418_Ref<Unk_6d4080_Object>>*>(a0);
    if (objects.size() == 0)
        return 0;
    u32 sum = 0;
    for (const Unk_239a418_Ref<Unk_6d4080_Object> object : objects) {
        if (!object.m_ptr->field_61)
            return 0;
        const u32 next = sum + object.m_ptr->vf7();
        sum = Unk_65c880(&next, sizeof(next));
    }
    return sum;
}
