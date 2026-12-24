// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_24df148_Value;
struct Unk_PoolDefault;
template <typename, typename, typename, u32> struct Unk_KeyArray;
struct Unk_348f10_Return {
    u64 field_0;
    u32 field_8;
};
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
struct Unk_3c9600_Local68_0 {
    virtual void vf0(u32);
};
struct Unk_3c9600_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0, field_18, 0x18);
struct Unk_3c9600_Self_0_8 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    Unk_3c9600_Local68_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0_8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self_0_8, field_10, 0x10);
struct Unk_3c9600_Self {
    Unk_3c9600_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3c9600_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c9600_Self, field_8, 0x8);
Unk_348f10_Return Unk_348f10(void*, u32, void*);
void Unk_3490d0(u64, u32);
extern void* Unk_24bbbe0;

// 0x71003c9600
Unk_3c9600_Self_0_8* Unk_3c9600(Unk_KeyArray<u32, Unk_24df148_Value, Unk_PoolDefault, 1u>* a0, u32 a1, u32 a2) {
    Unk_3c9600_Self* self = reinterpret_cast<Unk_3c9600_Self*>(a0);
    Unk_3c9600_Local68_0* l0;
    l0 = nullptr;
    Unk_348f10_Return r0 = Unk_348f10(Unk_24bbbe0, a2, &l0);
    if (r0.field_0 == 0) {
        return nullptr;
    }
    Unk_3c9600_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    Unk_3c9600_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_3c9600_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_3c9600_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    Unk_3c9600_Self_0_8* p2;
    if (Unk_ArrayIterator<Unk_3c9600_Self_0>{p1} != Unk_ArrayIterator<Unk_3c9600_Self_0>{&p0[v0]}) {
        p2 = reinterpret_cast<Unk_3c9600_Self_0_8*>(&p1->field_8);
    } else {
        Unk_3c9600_Self_0* r1 = reinterpret_cast<Unk_GrowArray<Unk_3c9600_Self_0, Unk_PoolDefault, 1>*>(self)->AddLast();
        if (r1 == nullptr) {
            Unk_3490d0(reinterpret_cast<u64>(Unk_24bbbe0), a2);
            Unk_3c9600_Local68_0* p3 = l0;
            if (p3 == nullptr) {
                return nullptr;
            }
            p3->vf0(0);
            return nullptr;
        }
        r1->field_0 = a1;
        p2 = reinterpret_cast<Unk_3c9600_Self_0_8*>(&r1->field_8);
    }
    p2->field_0 = r0.field_0;
    p2->field_8 = r0.field_8;
    p2->field_c = a2;
    p2->field_10 = l0;
    return p2;
}
