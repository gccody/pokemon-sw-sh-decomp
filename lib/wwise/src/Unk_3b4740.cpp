// Scope: common
#include <types.h>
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
struct Unk_3b4740_Arg2;
struct Unk_3b4740_Self_0_8 {
    u64 _0[0x1];
    Unk_3b4740_Arg2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4740_Self_0_8, field_8, 0x8);
struct Unk_3b4740_Arg2 {
    u64 _0[0x1];
    Unk_3b4740_Arg2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4740_Arg2, field_8, 0x8);
struct Unk_3b4740_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    Unk_3b4740_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4740_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b4740_Self_0, field_8, 0x8);
struct Unk_3b4740_Self {
    Unk_3b4740_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b4740_Self, field_8, 0x8);

// 0x71003b4740
u32 Unk_3b4740(void* a0, u32 a1, void* a2) {
    Unk_3b4740_Self* self = static_cast<Unk_3b4740_Self*>(a0);
    Unk_3b4740_Arg2* p2_ = static_cast<Unk_3b4740_Arg2*>(a2);
    Unk_3b4740_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    Unk_3b4740_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_3b4740_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_3b4740_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_3b4740_Self_0>{p1} == Unk_ArrayIterator<Unk_3b4740_Self_0>{&p0[v0]}) {
        return 0x14;
    }
    Unk_3b4740_Self_0_8* p2 = p1->field_8;
    struct Iter { Unk_3b4740_Arg2* item; Unk_3b4740_Arg2* prev; bool operator!=(const Iter& o) const { return item != o.item; } Iter& operator++() { prev = item; item = item->field_8; return *this; } };
    Unk_3b4740_Arg2* p3 = p2->field_8;
    Iter it{p3, nullptr};
    while (it != Iter{nullptr, nullptr}) {
        if (it.item == p2_) {
            break;
        }
        ++it;
    }
    Unk_3b4740_Arg2* p4 = it.item;
    Unk_3b4740_Arg2* p5 = it.prev;
    if (p4 == nullptr) {
        return 1;
    }
    Unk_3b4740_Arg2* p8 = p4->field_8;
    if (p4 == p2->field_8) {
        p2->field_8 = p8;
    } else {
        p5->field_8 = p8;
    }
    return 1;
}
