// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_383ec0_Self_0 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_383ec0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_383ec0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_383ec0_Self_0, field_10, 0x10);
struct Unk_383ec0_Self {
    Unk_383ec0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_383ec0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_383ec0_Self, field_8, 0x8);
struct Unk_383ec0_Flag {
    bool field_0 : 1;
};

// 0x7100383ec0
void* Unk_383ec0(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_383ec0_Self* self = static_cast<Unk_383ec0_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    auto* p1 = [&] {
        Unk_ArrayIterator<Unk_383ec0_Self_0> it = [&] {
            Unk_ArrayIterator<Unk_383ec0_Self_0> it = {self->field_0};
            while (it != Unk_ArrayIterator<Unk_383ec0_Self_0>{&self->field_0[self->field_8]}) {
                if (it.item->field_0 == a1 && reinterpret_cast<const Unk_383ec0_Flag*>(&it.item->field_8)->field_0 == reinterpret_cast<const Unk_383ec0_Flag*>(&a2)->field_0) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_383ec0_Self_0>{&self->field_0[self->field_8]} ? &it.item->field_10 : nullptr;
    }();
    if (p1 != nullptr) {
        *p1 = *p3_;
        return p1;
    }
    Unk_383ec0_Self_0* r0 = reinterpret_cast<Unk_GrowArray<Unk_383ec0_Self_0, Unk_PoolDefault, 1>*>(self)->AddLast();
    if (r0 != nullptr) {
        r0->field_0 = a1;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x8) = a2;
        r0->field_10 = *p3_;
        return &r0->field_10;
    }
    return p1;
}
