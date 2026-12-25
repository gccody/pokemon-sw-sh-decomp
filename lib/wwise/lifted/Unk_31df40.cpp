// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_317fc0_Self_30_8;
struct Unk_317fc0_Self_30_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_317fc0_Arg1;
struct Unk_317fc0_Arg1 {
    u64 _0[0x5];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_317fc0_Arg1, field_28, 0x28);
struct Unk_31df40_Self_10;
struct Unk_31df40_Self {
    u64 _0[0x2];
    Unk_31df40_Self_10* field_10;
    Unk_GrowArray<u16, Unk_PoolDefault, 16> field_18;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_31df40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31df40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31df40_Self, field_28, 0x28);
struct Unk_31df40_Self_10_100;
struct Unk_31df40_Self_10 {
    u64 _0[0x20];
    Unk_31df40_Self_10_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_31df40_Self_10, field_100, 0x100);
struct Unk_31df40_Self_10_100 {
    u64 _0[0x2];
    u32* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_31df40_Self_10_100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31df40_Self_10_100, field_18, 0x18);

// 0x710031df40
void Unk_31df40(void* a0) {
    Unk_31df40_Self* self = static_cast<Unk_31df40_Self*>(a0);
    u16* p0 = self->field_18.field_0;
    if (p0 != nullptr) {
        self->field_18.field_8 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_18.field_0 = nullptr;
        self->field_18.field_c = 0;
    }
    Unk_31df40_Self_10_100* p1 = self->field_10->field_100;
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_18 == 0) {
        return;
    }
    u32* p2 = p1->field_10;
    u32 v0 = 0;
    u32* p3 = p2;
    do {
        if (self->field_28 == *p3) {
            u16* r0 = self->field_18.AddLast();
            if (r0 != nullptr) {
                *r0 = v0;
            }
        }
        v0 = v0 + 1;
        p3 = p3 + 1;
    } while (p3 != &p1->field_10[p1->field_18]);
}
