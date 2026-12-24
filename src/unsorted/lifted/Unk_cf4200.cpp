// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>
#include <unordered_map>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T, typename K>
inline T* Unk_FindConstNode(const void* map, const K& key) {
    auto it = static_cast<const std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T* const*>(&it);
}
struct Unk_cf4200_Return_8;
struct Unk_cf4200_S0 {
    u64 _0[0xb];
    Unk_cf4200_Return_8* field_58;
    struct {
        u8 _60[0x10];
        u64 field_70;
        u8 _78[0x8];
    };
    u8 _80[0x60];
    struct {
        u8 _e0[0x10];
        u64 field_f0;
        u8 _f8[0x8];
    };
};
PKMN_OFFSET_ASSERT(Unk_cf4200_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf4200_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cf4200_S0, field_f0, 0xf0);
struct Unk_cf4200_Return {
    u64 _0[0x1];
    Unk_cf4200_Return_8* field_8;
    struct {
        u64 field_10;
        u8 field_18[0x18];
    };
    u8 field_30[0x60];
    struct {
        u64 field_90;
        u8 field_98[0x18];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_cf4200_Return, field_b0, 0xb0);
struct Unk_cf4200_Return_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cf4200_Return_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4200_Return_8, field_48, 0x48);
struct Unk_cf4200_Self {
    u64 _0[0x9];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cf4200_Self, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23c14a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14a0() {}
};
extern "C" void* memset(void*, int, unsigned long);

// 0x7100cf4200
Unk_cf4200_Return Unk_cf4200(void* a0, void* a1) {
    Unk_cf4200_Self* self = static_cast<Unk_cf4200_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_cf4200_Return result;
    Unk_cf4200_S0* p0 =
        Unk_FindConstNode<Unk_cf4200_S0, u64>(reinterpret_cast<const void*>(self->field_48), *p1_);
    if (p0 != nullptr) {
        new (&result) Unk_23c14c0;
        Unk_cf4200_Return_8* p1 = p0->field_58;
        result.field_8 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cf4200_Return_8_48*>(&p1->field_48)->vf2();
        }
        result.field_10 = 0;
        memset(result.field_18, 0, 0x18);
        u64 v0 = p0->field_70;
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v0)(reinterpret_cast<u8*>(p0) + 0x80,
                                                         result.field_30);
            *reinterpret_cast<Unk_Block<0x20>*>(&result.field_10) =
                *reinterpret_cast<Unk_Block<0x20>*>(reinterpret_cast<u8*>(p0) + 0x60);
        }
        result.field_90 = 0;
        memset(result.field_98, 0, 0x18);
        u64 v1 = p0->field_f0;
        if (v1 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v1)(reinterpret_cast<u8*>(p0) + 0x100,
                                                         result.field_b0);
            *reinterpret_cast<Unk_Block<0x20>*>(&result.field_90) =
                *reinterpret_cast<Unk_Block<0x20>*>(reinterpret_cast<u8*>(p0) + 0xe0);
        }
    } else {
        memset(&result, 0, 0x110);
    }
    new (&result) Unk_23c14a0;
    return result;
}
