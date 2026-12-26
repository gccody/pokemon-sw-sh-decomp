// Scope: common
#include <types.h>
struct Unk_2383c58_Item;
struct Unk_2383cc0;
struct Unk_3c44e0_Event;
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
struct Unk_3c3b10_Local44 {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_3c3b10_Local44, field_0, 0x0);
struct Unk_3c3b10_Local44_ {
    u8 field_0;
    u8 _1[0x3];
};
PKMN_OFFSET_ASSERT(Unk_3c3b10_Local44_, field_0, 0x0);
struct Unk_3c3b10_Self_10_10;
struct Unk_3c3b10_Self_10 {
    u64 field_0;
    u8 _8[0x8];
    Unk_3c3b10_Self_10_10* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10, field_10, 0x10);
struct Unk_3c3b10_Arg1 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3c3b10_Arg1, field_40, 0x40);
struct Unk_3c3b10_Self_10_10 {
    Unk_3c3b10_Self_10_10* field_0;
    u8 _8[0x10];
    Unk_3c3b10_Arg1* field_18;
    u8 _20[0x8];
    u8 field_28;
    u8 field_29;
    u8 _2a[0x1];
    u8 field_2b;
    s32 field_2c;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self_10_10, field_30, 0x30);
struct Unk_3c3b10_Self {
    u64 _0[0x2];
    Unk_3c3b10_Self_10* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c3b10_Self, field_18, 0x18);
void Unk_3c3020(Unk_2383cc0*, Unk_2383c58_Item*, Unk_3c44e0_Event*, u32, bool, bool);

// 0x71003c3b10
void Unk_3c3b10(void* a0, void* a1, u32 a2, u8 a3) {
    Unk_3c3b10_Self* self = static_cast<Unk_3c3b10_Self*>(a0);
    Unk_3c3b10_Arg1* p1_ = static_cast<Unk_3c3b10_Arg1*>(a1);
    u64 v1 = p1_->field_40;
    auto* p1 = [&] {
        Unk_ArrayIterator<Unk_3c3b10_Self_10> it = [&] {
            Unk_ArrayIterator<Unk_3c3b10_Self_10> it = {self->field_10};
            while (it != Unk_ArrayIterator<Unk_3c3b10_Self_10>{&self->field_10[self->field_18]}) {
                if (it.item->field_0 == v1) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_3c3b10_Self_10>{&self->field_10[self->field_18]} ? &it.item->field_10 : nullptr;
    }();
    if (p1 == nullptr) {
        return;
    }
    Unk_3c3b10_Self_10_10* p2 = *p1;
    if (p2 == nullptr) {
        return;
    }
    Unk_3c3b10_Self_10_10* p3 = p2;
    do {
        if (p3->field_18 == p1_ && (a3 == 0xff || p3->field_29 == a3) && p3->field_28 == 0x90 && p3->field_2b != 0 && !(p3->field_30 & 4)) {
            s32 v2 = p3->field_2c;
            if (v2 <= static_cast<s32>(a2)) {
                Unk_3c3b10_Local44_ l0;
                *reinterpret_cast<u32*>(&l0) = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) + 0x28);
                l0.field_0 = 0x80;
                Unk_3c3020(reinterpret_cast<Unk_2383cc0*>(self), reinterpret_cast<Unk_2383c58_Item*>(p1_), reinterpret_cast<Unk_3c44e0_Event*>(&l0), v2, true, false);
            }
        }
        Unk_3c3b10_Self_10_10* p4 = p3->field_0;
        p3 = p4;
    } while (p3 != nullptr);
}
