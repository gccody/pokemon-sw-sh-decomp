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
struct Unk_314040_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    Unk_GrowArray<u32, Unk_PoolDefault, 1> field_10;
};
PKMN_OFFSET_ASSERT(Unk_314040_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_314040_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_314040_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_314040_Self, field_10, 0x10);
struct Unk_314040_Arg1_0 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_314040_Arg1_0, field_0, 0x0);
struct Unk_314540_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_314540_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_314540_Self_0, field_8, 0x8);
struct Unk_314540_Self {
    Unk_314540_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_314540_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_314540_Self, field_8, 0x8);

// 0x7100314040
u32 Unk_314040(void* a0, void* a1) {
    Unk_314040_Self* self = static_cast<Unk_314040_Self*>(a0);
    Unk_314040_Arg1_0** p1_ = static_cast<Unk_314040_Arg1_0**>(a1);
    Unk_314040_Arg1_0* p0 = *p1_;
    u8 v0 = p0->field_0;
    *p1_ = reinterpret_cast<Unk_314040_Arg1_0*>(reinterpret_cast<u8*>(p0) + 0x1);
    self->field_8 = v0;
    Unk_314040_Arg1_0* p1 = *p1_;
    u32 v1 = *reinterpret_cast<u32*>(p1);
    *p1_ = reinterpret_cast<Unk_314040_Arg1_0*>(reinterpret_cast<u8*>(p1) + 0x4);
    self->field_0 = v1;
    Unk_314040_Arg1_0* p2 = *p1_;
    u32 v2 = *reinterpret_cast<u32*>(p2);
    *p1_ = reinterpret_cast<Unk_314040_Arg1_0*>(reinterpret_cast<u8*>(p2) + 0x4);
    u32* p3 = self->field_10.field_0;
    self->field_4 = v2;
    if (p3 != nullptr) {
        self->field_10.field_8 = 0;
        Unk_3047c0(Unk_237e820, p3);
        self->field_10.field_0 = nullptr;
        self->field_10.field_c = 0;
    }
    Unk_314040_Arg1_0* p4 = *p1_;
    u32 v3 = *reinterpret_cast<u32*>(p4);
    *p1_ = reinterpret_cast<Unk_314040_Arg1_0*>(reinterpret_cast<u8*>(p4) + 0x4);
    if (self->field_10.Reserve(v3) != 1) {
        return 2;
    }
    u32 v4 = 0;
    for (;;) {
        if (v4 == v3) {
            break;
        }
        u32* r0 = self->field_10.AddLast();
        Unk_314040_Arg1_0* p5 = *p1_;
        u32 v5 = *reinterpret_cast<u32*>(p5);
        u32 v6 = v4 + 1;
        *p1_ = reinterpret_cast<Unk_314040_Arg1_0*>(reinterpret_cast<u8*>(p5) + 0x4);
        *r0 = v5;
        v4 = v6;
    }
    return 1;
}

// 0x7100314540
void* Unk_314540(void* a0, u32 a1) {
    Unk_314540_Self* self = static_cast<Unk_314540_Self*>(a0);
    Unk_314540_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    Unk_314540_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_314540_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_314540_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_314540_Self_0>{p1} != Unk_ArrayIterator<Unk_314540_Self_0>{&p0[v0]}) {
        return &p1->field_8;
    }
    Unk_314540_Self_0* r0 = reinterpret_cast<Unk_GrowArray<Unk_314540_Self_0, Unk_PoolDefault, 1>*>(self)->AddLast();
    if (r0 == nullptr) {
        return nullptr;
    }
    r0->field_0 = a1;
    return &r0->field_8;
}
