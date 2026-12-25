// Scope: common
#include <types.h>
struct Unk_2382098;
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    T& operator*() const { return *item; }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
struct Unk_3862d0_Self_50;
struct Unk_3862d0_Self_58;
struct Unk_3862d0_Self {
    u64 _0[0xa];
    Unk_3862d0_Self_50* field_50;
    Unk_3862d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3862d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3862d0_Self, field_58, 0x58);
struct Unk_3862d0_Self_50 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3862d0_Self_50, field_18, 0x18);
struct Unk_3862d0_S0 {
    f32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3862d0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3862d0_S0, field_8, 0x8);
struct Unk_3862d0_Self_58_0 {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3862d0_Self_58_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3862d0_Self_58_0, field_8, 0x8);
struct Unk_3862d0_Self_58 {
    Unk_3862d0_Self_58_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3862d0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3862d0_Self_58, field_8, 0x8);
Unk_3862d0_Self* Unk_399350(void*, Unk_2382098*);
void Unk_383410(Unk_2382098*, void*, u32, u32, f32);
extern void* Unk_24bbbd8;

// 0x71003862d0
void Unk_3862d0(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_3862d0_Self* self = static_cast<Unk_3862d0_Self*>(a0);
    Unk_3862d0_Self* p3;
    Unk_2382098*q0 = reinterpret_cast<Unk_2382098*>(p3);
    Unk_3862d0_Self_50** p4;
    if (a1 != 0) {
        Unk_3862d0_Self_58* p0 = self->field_58;
        if (p0 == nullptr) {
            return;
        }
        Unk_3862d0_Self_58_0* p1 = p0->field_0;
        u32 v0 = p0->field_8;
        Unk_3862d0_Self_58_0* p2 = [&] {
            Unk_ArrayIterator<Unk_3862d0_Self_58_0> it = {p1};
            while (it != Unk_ArrayIterator<Unk_3862d0_Self_58_0>{&p1[v0]}) {
                if (it.item->field_0 == a1) {
                    break;
                }
                ++it;
            }
            return it;
        }().item;
        if (Unk_ArrayIterator<Unk_3862d0_Self_58_0>{p2} == Unk_ArrayIterator<Unk_3862d0_Self_58_0>{&p1[v0]}) {
            return;
        }
        p3 = self;
        p4 = reinterpret_cast<Unk_3862d0_Self_50**>(p2->field_8);
    } else {
        Unk_3862d0_Self_50* p5 = self->field_50;
        if (p5 == nullptr) {
            return;
        }
        Unk_3862d0_S0* p6 = Unk_FindInBundle<u8, Unk_3862d0_S0>(p5->field_18, 0xb);
        if (p6 == nullptr) {
            return;
        }
        if (p6->field_0 == 1.0f && p6->field_8 == 0) {
            return;
        }
        Unk_3862d0_Self* r0 = Unk_399350(Unk_24bbbd8, reinterpret_cast<Unk_2382098*>(self));
        p3 = r0;
        p4 = &self->field_50;
    }
    Unk_3862d0_Self_50* p7 = *p4;
    if (p7 == nullptr) {
        return;
    }
    Unk_383410(q0, p7, static_cast<u32>(a2), a3, 1.0f);
}
