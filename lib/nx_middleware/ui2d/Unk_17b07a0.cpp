// Scope: common
// nn::ui2d: a pane with a picture or a shape, made from its layout data. Placeholder names.
#include <stddef.h>
#include <types.h>

inline void* operator new(size_t, void* place) noexcept {
    return place;
}

// The textures' coordinates of a pane
struct Unk_179a0f0 {
    u8 field_0;  // how many there is room for
    u8 field_1;
    void* field_8;
};
PKMN_SIZE_ASSERT(Unk_179a0f0, 0x10);
void Unk_179a0f0_set(Unk_179a0f0*);
void Unk_179a130(Unk_179a0f0*, u32 count);
void Unk_179a250(Unk_179a0f0*, u64 coordinates, u32 count);
u64 Unk_179a2d0(void*, u16 index);
void* Unk_179cd10(size_t);
void Unk_17b0990(void*, void*, void*, void*, void*, u32);
void Unk_17b0bd0(void*, void*, void*);
struct Unk_17a5b20_Self;
struct Unk_17a5b20_Arg3;
void Unk_17a5b20(const Unk_17a5b20_Self*, u64, void*, const Unk_17a5b20_Arg3*);

struct Unk_17b07a0_Data {
    u8 _0[0x54];
    u32 field_54[4];
    u16 field_64;
    u8 field_66;  // how many textures' coordinates follow
    u8 field_67;  // bit 0: the offset of a shape's data follows them
    u8 field_68[8];
};
PKMN_OFFSET_ASSERT(Unk_17b07a0_Data, field_68, 0x68);

struct Unk_17b07a0_Arg {
    u8 _0[0x30];
    void* field_30;
    void* field_38;
    u8 _40[4];
    u16 field_44;
};
PKMN_OFFSET_ASSERT(Unk_17b07a0_Arg, field_44, 0x44);

struct Unk_2493758;
void Unk_17a4490(Unk_2493758*, void*, void*, u64 material, u64 other, void*);
struct Unk_2493758 {
    Unk_2493758(void* a1, void* a2, u64 material, u64 other, void* a5) {
        Unk_17a4490(this, a1, a2, material, other, a5);
    }
    virtual void vf0();
    u8 _8[0x48];
};
PKMN_SIZE_ASSERT(Unk_2493758, 0x50);

struct Unk_24937a0 {
    Unk_24937a0(u64, u64, void*, void*);
    virtual void vf0();
    u8 _8[0xd0];
};
PKMN_SIZE_ASSERT(Unk_24937a0, 0xd8);

struct Unk_24939c8 : Unk_24937a0 {
    Unk_24939c8(void*, void*, void*, void*, void*);
    virtual void vf0();
    void Unk_Reserve(u8 count) { Unk_179a0f0_set(&field_f0); Unk_179a130(&field_f0, count); }
    Unk_2493758* field_d8;
    u32 field_e0[4];
    union {
        Unk_179a0f0 field_f0;
        struct {
            void* field_0;
            void* field_8;
        } field_f0_shape;  // of a pane with a shape
    };
};
PKMN_OFFSET_ASSERT(Unk_24939c8, field_e0, 0xe0);
PKMN_SIZE_ASSERT(Unk_24939c8, 0x100);

template <typename T>
inline const T& Unk_Min(const T& a, const T& b) {
    return b < a ? b : a;
}

// 0x71017b07a0
Unk_24939c8::Unk_24939c8(void* a1, void* a2, void* a3, void* a4, void* a5)
    : Unk_24937a0(reinterpret_cast<u64>(a1), reinterpret_cast<u64>(a2), a3, a5) {
    field_f0_shape.field_8 = nullptr;
    field_f0_shape.field_0 = nullptr;
    const Unk_17b07a0_Arg* arg = static_cast<const Unk_17b07a0_Arg*>(a5);
    const Unk_17b07a0_Data* own = static_cast<const Unk_17b07a0_Data*>(a3);
    const Unk_17b07a0_Data* other = static_cast<const Unk_17b07a0_Data*>(a4);
    const Unk_17b07a0_Data* data = other != nullptr && arg->field_44 == 0 ? other : own;
    int count = Unk_Min<int>(data->field_66, 3);
    bool shape = data->field_67 & 1;
    field_d8 = nullptr;
    field_e0[0] = field_e0[1] = field_e0[2] = field_e0[3] = 0xffffffff;
    if (!shape && count > 0) {
        Unk_Reserve(count);
    }
    for (int i = 0; i < 4; ++i) field_e0[i] = data->field_54[i];
    u32 offset = offsetof(Unk_17b07a0_Data, field_68);
    if (count != 0) {
        if (!shape && field_f0.field_0 != 0)
            Unk_179a250(&field_f0, reinterpret_cast<u64>(data->field_68), count);
        offset += count * 32;
    }
    if (shape) {
        Unk_17b0990(this, a1, a2, const_cast<Unk_17b07a0_Data*>(data), a5,
                    *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(data) + offset));
    }
    u64 material = Unk_179a2d0(arg->field_30, own->field_64);
    u64 otherMaterial = other != nullptr ? Unk_179a2d0(arg->field_38, other->field_64) : 0;
    void* memory = Unk_179cd10(sizeof(Unk_2493758));
    field_d8 = memory != nullptr ? new (memory) Unk_2493758(a1, a2, material, otherMaterial, a5)
                                 : nullptr;
    Unk_17a5b20(reinterpret_cast<const Unk_17a5b20_Self*>(field_d8), reinterpret_cast<u64>(a1), a2,
                static_cast<const Unk_17a5b20_Arg3*>(a5));
    Unk_17b0bd0(this, a1, a2);
}
