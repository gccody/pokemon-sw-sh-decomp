// Scope: common
#include <types.h>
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
struct Unk_3a7a60_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_3a7a60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3a7a60_Self, field_a0, 0xa0);
struct Unk_3a7a60_S0 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3a7a60_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7a60_S0, field_4, 0x4);
extern u64 Unk_24bbc28;

static inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}
static inline s32 Unk_RandomSize(s32 size) {
    s32 random = 0;
    if (size != 0)
        random = static_cast<s32>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size + 0.5);
    return random;
}
static inline s32 Unk_RandomIn(const s32& low, const s32& high) {
    s32 size = high - low;
    s32 random = 0;
    if (size != 0)
        random = static_cast<s32>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size + 0.5);
    return low + random;
}

// 0x71003a7a60
u32 Unk_3a7a60(void* a0) {
    Unk_3a7a60_Self* self = static_cast<Unk_3a7a60_Self*>(a0);
    u32 l0;
    l0 = 1;
    u32* p0 = Unk_FindInBundle<u8, u32>(self->field_90, 0x3a);
    u32 v0 = *(p0 == nullptr ? &l0 : p0);
    Unk_3a7a60_S0* p1 = Unk_FindInBundle<u8, Unk_3a7a60_S0>(self->field_a0, 0x3a);
    if (p1 != nullptr) {
        u32 v4 = v0 + Unk_RandomIn(reinterpret_cast<s32&>(p1->field_0), reinterpret_cast<s32&>(p1->field_4));
        return v4;
    }
    return v0;
}
