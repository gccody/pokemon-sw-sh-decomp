// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_3b3bc0_S0 {
    f32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b3bc0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b3bc0_S0, field_8, 0x8);
struct Unk_3b3bc0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f32 vf3(f32);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual f32 vf9(u64, u32, u32, bool, f32, f32);
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b3bc0_Self_18, field_8, 0x8);
struct Unk_3b3bc0_Self {
    u64 _0[0x3];
    Unk_3b3bc0_Self_18* field_18;
    void* field_20;
    u8 _28[0x10];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_3b3bc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b3bc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b3bc0_Self, field_38, 0x38);

// 0x71003b3bc0
f32 Unk_3b3bc0(void* a0, u64 a1, bool a2, f32 a3) {
    Unk_3b3bc0_Self* self = static_cast<Unk_3b3bc0_Self*>(a0);
    Unk_3b3bc0_S0* p0 = Unk_FindInBundle<u16, Unk_3b3bc0_S0>(self->field_20, static_cast<u16>(a1));
    bool v1;
    f32 v2;
    if (p0 != nullptr) {
        f32 v0 = p0->field_0;
        p0->field_0 = a3;
        if (a2 && p0->field_8 != 0) {
            p0->field_8 = 0;
            v1 = true;
            v2 = v0;
        } else {
            v1 = false;
            v2 = v0;
        }
    } else {
        v1 = false;
        v2 = Unk_Flag<16, 0xff>(static_cast<u32>(a1)) == 3 ? 1.0f : 0.0f;
    }
    Unk_3b3bc0_Self_18* p1 = self->field_18;
    f32 v3;
    if (p1->field_8 != 0) {
        f32 r0 = p1->vf9(a1, static_cast<u8>(static_cast<u32>(a1) >> 0x10), self->field_38, v1, v2, a3);
        v3 = r0;
    } else {
        v3 = v2;
    }
    if (!v1) {
        return v3;
    }
    return self->field_18->vf3(v3);
}
