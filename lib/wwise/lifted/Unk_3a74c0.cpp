// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23837d0;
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
template <typename Key, typename Value, typename Bundle, typename Id>
inline Value Unk_GetFromBundle(Bundle* const& bundle, Id id, Value other) {
    Value* found = Unk_FindInBundle<Key, Value>(bundle, id);
    return *(found == nullptr ? &other : found);
}
extern u64 Unk_24bbc28;

inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}
template <typename T>
inline T Unk_RandomIn(const T& low, const T& high) {
    T size = high - low;
    T random = 0;
    if (size != 0)
        random = static_cast<T>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size + 0.5);
    return low + random;
}

inline f32 Unk_RandomIn(const f32& low, const f32& high) {
    f32 size = high - low;
    f32 random = 0.0f;
    if (size != 0.0f)
        random = static_cast<f32>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size);
    return low + random;
}
struct Unk_3a74c0_Self_70;
struct Unk_3a74c0_Self {
    u64 _0[0xe];
    Unk_3a74c0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a74c0_Self, field_70, 0x70);
struct Unk_3a74c0_Self_70_10;
struct Unk_3a74c0_Self_70 {
    u64 _0[0x2];
    Unk_3a74c0_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a74c0_Self_70, field_10, 0x10);
struct Unk_3a74c0_Self_70_10 {
    u64 _0[0x9];
    Unk_3a74c0_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a74c0_Self_70_10, field_48, 0x48);
struct Unk_3a7940_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_3a7940_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3a7940_Self, field_a0, 0xa0);
struct Unk_3a7940_S0 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3a7940_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7940_S0, field_4, 0x4);
struct Unk_3b4650_Arg2;
struct Unk_3b4650_Self_0_8 {
    u64 _0[0x1];
    Unk_3b4650_Arg2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4650_Self_0_8, field_8, 0x8);
struct Unk_3b4650_Arg2 {
    u64 _0[0x1];
    Unk_3b4650_Arg2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4650_Arg2, field_8, 0x8);
struct Unk_3b4650_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    Unk_3b4650_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4650_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b4650_Self_0, field_8, 0x8);
struct Unk_3b4650_Self {
    Unk_3b4650_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b4650_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b4650_Self, field_8, 0x8);
struct Unk_3b46d0_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b46d0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b46d0_Self_0, field_8, 0x8);
struct Unk_3b46d0_Self {
    Unk_3b46d0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b46d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b46d0_Self, field_8, 0x8);
struct Unk_3b5280_Self_0_8 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3b5280_Self_0_8, field_4, 0x4);
struct Unk_3b5280_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    Unk_3b5280_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b5280_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b5280_Self_0, field_8, 0x8);
struct Unk_3b5280_Self {
    Unk_3b5280_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b5280_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b5280_Self, field_8, 0x8);
void Unk_38ca70(void*, void*, u32, f32);
bool Unk_388140(Unk_23837d0*, u64);
extern u64 Unk_24bbc28;

// 0x71003a74c0
void Unk_3a74c0(void* a0, void* a1, u32, f32 a3) {
    Unk_3a74c0_Self* self = static_cast<Unk_3a74c0_Self*>(a0);
    Unk_3a74c0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a74c0_Self_70_10* p1 = p0->field_10;
    Unk_3a74c0_Self_70_10* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_38ca70(reinterpret_cast<u8*>(p2) - 0x18, a1, 0, a3);
        Unk_3a74c0_Self_70_10* p3 = p2->field_48;
        p2 = p3;
    }
}

// 0x71003a7940
bool Unk_3a7940(void* a0, u64 a1) {
    Unk_3a7940_Self* self = static_cast<Unk_3a7940_Self*>(a0);
    u32 v0 = Unk_GetFromBundle<u8, u32>(self->field_90, 0x3a, 1);
    Unk_3a7940_S0* p1 = Unk_FindInBundle<u8, Unk_3a7940_S0>(self->field_a0, 0x3a);
    u32 v4;
    if (p1 != nullptr) {
        v4 = v0 + Unk_RandomIn(reinterpret_cast<const s32&>(p1->field_0), reinterpret_cast<const s32&>(p1->field_4));
    } else {
        v4 = v0;
    }
    if (static_cast<u16>(v4) == 0) {
        return true;
    }
    return Unk_388140(reinterpret_cast<Unk_23837d0*>(self), a1);
}

// 0x71003b4650
u32 Unk_3b4650(void* a0, u32 a1, void* a2) {
    Unk_3b4650_Self* self = static_cast<Unk_3b4650_Self*>(a0);
    Unk_3b4650_Arg2* p2_ = static_cast<Unk_3b4650_Arg2*>(a2);
    Unk_3b4650_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    Unk_3b4650_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_3b4650_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_3b4650_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_3b4650_Self_0>{p1} == Unk_ArrayIterator<Unk_3b4650_Self_0>{&p0[v0]}) {
        return 0x14;
    }
    Unk_3b4650_Self_0_8* p2 = p1->field_8;
    Unk_3b4650_Arg2* p3 = p2->field_8;
    if (p3 != nullptr) {
        p2_->field_8 = p3;
        p2->field_8 = p2_;
        return 1;
    }
    p2->field_8 = p2_;
    p2_->field_8 = nullptr;
    return 1;
}

// 0x71003b46d0
u32 Unk_3b46d0(void* a0, u32 a1, u32 a2) {
    Unk_3b46d0_Self* self = static_cast<Unk_3b46d0_Self*>(a0);
    Unk_3b46d0_Self_0* p0 = self->field_0;
    u32 v0 = self->field_8;
    Unk_3b46d0_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_3b46d0_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_3b46d0_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_3b46d0_Self_0>{p1} == Unk_ArrayIterator<Unk_3b46d0_Self_0>{&p0[v0]}) {
        return 0x14;
    }
    *p1->field_8 = a2;
    return 1;
}

// 0x71003b5280
u32 Unk_3b5280(u64 a0, u32 a1) {
    Unk_3b5280_Self_0* p0 = reinterpret_cast<Unk_3b5280_Self*>(a0)->field_0;
    u32 v0 = reinterpret_cast<Unk_3b5280_Self*>(a0)->field_8;
    Unk_3b5280_Self_0* p1 = [&] {
        Unk_ArrayIterator<Unk_3b5280_Self_0> it = {p0};
        while (it != Unk_ArrayIterator<Unk_3b5280_Self_0>{&p0[v0]}) {
            if (it.item->field_0 == a1) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (Unk_ArrayIterator<Unk_3b5280_Self_0>{p1} == Unk_ArrayIterator<Unk_3b5280_Self_0>{&p0[v0]}) {
        return 0;
    }
    return p1->field_8->field_4;
}
