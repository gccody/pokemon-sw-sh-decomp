// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace pead { struct Heap; }
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n of T, whose size is Size, in memory from the heap (null: there wasn't any)
template <typename T, u32 Size, typename N>
inline T* Unk_NewArray(pead::Heap* heap, N n) {
    Unk_Stride<Size>* p = static_cast<Unk_Stride<Size>*>(operator new(sizeof(Unk_Stride<Size>) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        new (&p[i]) T();
    }
    return reinterpret_cast<T*>(p);
}
struct Unk_1731760_Self_50;
struct Unk_1731760_Self_50 {
    virtual void vf0();
    u8 _8[0x4d0];
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_1734e60_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    nn::pia::common::Unk_16580b0* field_10;
    u8 _18[0x8];
    u8 field_20[0x14];
    s32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_1734e60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1734e60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1734e60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1734e60_Self, field_34, 0x34);
struct Unk_1739c80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
    u8 _8[0x28];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1739c80_Self, field_30, 0x30);
void* operator new(u64, pead::Heap*);

// 0x7101734e60
void Unk_1734e60(void* a0) {
    Unk_1734e60_Self* self = static_cast<Unk_1734e60_Self*>(a0);
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_8);
    nn::pia::common::Unk_16580b0* p1 = self->field_10;
    while (p1 != p0) {
        p1->field_0 = 0;
        nn::pia::common::Unk_16580b0* p2 = Unk_Get(p1->field_8);
        p1->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_20)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_20)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_34 + reinterpret_cast<u64>(p1)));
        p1 = p2;
    }
    p0->Unk_16580b0_init();
}

// 0x7101739c80
u64 Unk_1739c80(Unk_1739c80_Self* a0) {
    u32 r0 = a0->vf3();
    if (Unk_Flag<16, 0xff>(r0) == 0) {
        return a0->field_30;
    }
    return static_cast<u8>(static_cast<u64>(a0->vf3()) >> 0x10);
}
