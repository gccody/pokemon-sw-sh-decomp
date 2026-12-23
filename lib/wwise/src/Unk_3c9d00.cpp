// Scope: common
#include <types.h>
struct Unk_24df148_Value;
struct Unk_38e020;
struct Unk_PoolDefault;
template <typename, typename, typename, u32> struct Unk_KeyArray;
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
struct Unk_3c9d00_Self_10 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self_10, field_8, 0x8);
struct Unk_3c9d00_Self_20;
struct Unk_3c9d00_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_3c9d00_Self_10* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_3c9d00_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self, field_20, 0x20);
struct Unk_3c9d00_Self_20 {
    u64 _0[0x4];
    u64 field_20;
};
struct Unk_3c9d00_Self_10_8 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self_10_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c9d00_Self_10_8, field_8, 0x8);
void Unk_38e020_call(const Unk_38e020*, u32, u32, u32*);
Unk_3c9d00_Self_10_8* Unk_3c9600(Unk_KeyArray<u32, Unk_24df148_Value, Unk_PoolDefault, 1u>*, u32, u32);

// 0x71003c9d00
void Unk_3c9d00(void* a0, u32 a1, void* a2, void* a3) {
    Unk_3c9d00_Self* self = static_cast<Unk_3c9d00_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    void* p0 = &self->field_10;
    Unk_3c9d00_Self_10* p1 = self->field_10;
    u32 v0 = self->field_18;
    Unk_3c9d00_Self_10* p2 = [&] {
        Unk_ArrayIterator<Unk_3c9d00_Self_10> it = {p1};
        while (it != Unk_ArrayIterator<Unk_3c9d00_Self_10>{&p1[v0]}) {
            u32 v1 = it.item->field_0;
            if (v1 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    Unk_3c9d00_Self_10_8* p3;
    if (Unk_ArrayIterator<Unk_3c9d00_Self_10>{p2} != Unk_ArrayIterator<Unk_3c9d00_Self_10>{&p1[v0]}) {
        p3 = reinterpret_cast<Unk_3c9d00_Self_10_8*>(p2->field_8);
    } else {
        u32 l0;
        l0 = static_cast<u32>(-1);
        u64 v1 = self->field_20->field_20;
        const Unk_38e020* p5 = static_cast<const Unk_38e020*>(v1 == 0 ? nullptr : reinterpret_cast<void*>(v1 - 0x18));
        u32 v2 = self->field_8;
        Unk_38e020_call(p5, v2, a1, &l0);
        u32 v3 = l0;
        Unk_3c9d00_Self_10_8* p4;
        if (v3 != static_cast<u32>(-1)) {
            Unk_3c9d00_Self_10_8* r0 = Unk_3c9600(static_cast<Unk_KeyArray<u32, Unk_24df148_Value, Unk_PoolDefault, 1u>*>(p0), a1, v3);
            p4 = r0;
        } else {
            p4 = nullptr;
        }
        if (p4 == nullptr) {
            *p2_ = 0;
            *p3_ = 0;
            return;
        }
        p3 = p4;
    }
    u32 v4 = p3->field_8;
    *p3_ = v4;
    u64 v5 = p3->field_0;
    *p2_ = v5;
}
