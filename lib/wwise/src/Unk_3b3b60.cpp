// Scope: common
#include <types.h>
template <typename T>
struct Unk_Iterator {
    bool operator!=(const Unk_Iterator& o) const { return item != o.item; }
    bool operator==(const Unk_Iterator& o) const { return item == o.item; }
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_3b3b60_Self_28 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b3b60_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b3b60_Self_28, field_8, 0x8);
struct Unk_3b3b60_Self {
    u64 _0[0x5];
    Unk_3b3b60_Self_28* field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3b3b60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3b3b60_Self, field_30, 0x30);

// 0x71003b3b60
u64 Unk_3b3b60(void* a0, u32 a1) {
    Unk_3b3b60_Self* self = static_cast<Unk_3b3b60_Self*>(a0);
    Unk_Iterator<Unk_3b3b60_Self_28> p1 = [&] {
        Unk_Iterator<Unk_3b3b60_Self_28> it = {self->field_28};
        for (Unk_Iterator<Unk_3b3b60_Self_28> end = {&self->field_28[self->field_30]}; it != end; ++it) {
            if (it.item->field_0 == a1) {
                break;
            }
        }
        return it;
    }();
    if (p1 == Unk_Iterator<Unk_3b3b60_Self_28>{&self->field_28[self->field_30]}) {
        return 0;
    }
    return p1.item->field_8;
}
