// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3b33a0;
struct Unk_NodeC;
struct Unk_NodeKey;
namespace nn { namespace os { struct MutexType; } }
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
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3906e0_Self_0 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3906e0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3906e0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3906e0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3906e0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3906e0_Self_0, field_20, 0x20);
struct Unk_3906e0_Self {
    Unk_3906e0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x14];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3906e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3906e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3906e0_Self, field_20, 0x20);
struct Unk_393280_Result_0;
struct Unk_393280_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32);
    virtual bool vf5(u32);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual Unk_393280_Result_0** vf16();
};
struct Unk_393280_Self_38;
struct Unk_393280_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x8];
    Unk_393280_Self_38* field_38;
    u8 _40[0xa8];
    f32 field_e8;
    f32 field_ec;
    f32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_393280_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_393280_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_393280_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_393280_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_393280_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_393280_Self, field_f0, 0xf0);
struct Unk_393280_Self_38 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_393280_Self_38, field_1, 0x1);
struct Unk_393280_Result_0 {
    u64 _0[0x2];
    Unk_393280_Result_0* field_10;
    u8 _18[0x8];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_393280_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_393280_Result_0, field_20, 0x20);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
bool Unk_3b33a0_check(const Unk_3b33a0*);
f32 Unk_39d140(void*, Unk_NodeC*, u32, const Unk_NodeKey*);
extern u64 Unk_24bbc28;
extern void* Unk_24bbbf8;

// 0x71003906e0
void Unk_3906e0(void* a0, u32 a1, u64 a2) {
    Unk_3906e0_Self* self = static_cast<Unk_3906e0_Self*>(a0);
    auto* p1 = [&] {
        Unk_ArrayIterator<Unk_3906e0_Self_0> it = [&] {
            Unk_ArrayIterator<Unk_3906e0_Self_0> it = {self->field_0};
            while (it != Unk_ArrayIterator<Unk_3906e0_Self_0>{&self->field_0[self->field_8]}) {
                if (it.item->field_0 == a1 && it.item->field_8 == a2) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_3906e0_Self_0>{&self->field_0[self->field_8]} ? &it.item->field_10 : nullptr;
    }();
    if (p1 != nullptr) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    Unk_3906e0_Self_0* r0 = reinterpret_cast<Unk_GrowArray<Unk_3906e0_Self_0, Unk_PoolDefault, 1>*>(self)->AddLast();
    if (r0 != nullptr) {
        *reinterpret_cast<u64*>(r0) = static_cast<u64>(a1);
        r0->field_8 = a2;
        r0->field_18 = 0x3f800000ffffffff;
        r0->field_20 = 0x1ffffffff;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
}

// 0x7100393280
f32 Unk_393280(void* a0, void* a1) {
    Unk_393280_Self* self = static_cast<Unk_393280_Self*>(a0);
    f32 v2 = self->field_e8;
    f32 v5 = v2 + Unk_RandomIn(self->field_ec, self->field_f0);
    Unk_393280_Self_38* p0 = self->field_38;
    f32 v6;
    if (p0 == nullptr || !(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0)) & 0x8000)) {
        if (!reinterpret_cast<Unk_393280_Self_18*>(&self->field_18)->vf4(0xf)) {
            v6 = v5;
            return v6 > 0.0f ? v6 : 0.0f;
        }
    }
    bool r0 = reinterpret_cast<Unk_393280_Self_18*>(&self->field_18)->vf4(0xf);
    f32 v9;
    if (r0 && Unk_3b33a0_check(reinterpret_cast<const Unk_3b33a0*>(reinterpret_cast<Unk_393280_Self_18*>(&self->field_18))) && reinterpret_cast<Unk_393280_Self_18*>(&self->field_18)->vf5(0xf)) {
        Unk_393280_Result_0** r1 = reinterpret_cast<Unk_393280_Self_18*>(&self->field_18)->vf16();
        if (r1 != nullptr) {
            Unk_393280_Result_0* p1 = *r1;
            if (p1 != nullptr) {
                Unk_393280_Result_0* p2 = p1;
                f32 v7 = 0.0f;
                do {
                    f32* p3 = reinterpret_cast<f32*>(Unk_FindInBundle<u16, Unk_Stride<0x10>>(p2->field_20, 0xf));
                    f32 v8;
                    if (p3 != nullptr) {
                        v8 = *p3 + v7;
                    } else {
                        v8 = v7;
                    }
                    Unk_393280_Result_0* p4 = p2->field_10;
                    p2 = p4;
                    v7 = v8;
                } while (p2 != nullptr);
                v9 = v7;
            } else {
                v9 = 0.0f;
            }
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 0.0f;
    }
    Unk_393280_Self_38* p5 = self->field_38;
    f32 v10;
    if (p5 != nullptr && *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p5)) & 0x8000) {
        v10 = Unk_39d140(Unk_24bbbf8, reinterpret_cast<Unk_NodeC*>(self->field_30), 0xf, static_cast<const Unk_NodeKey*>(a1)) + v9;
    } else {
        v10 = v9;
    }
    v6 = v10 * 1e+03f + v5;
    return v6 > 0.0f ? v6 : 0.0f;
}
