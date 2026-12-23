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
struct Unk_1731760_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u8 vf4();
    u8 _8[0x40];
    u16 field_48;
    u8 _4a[0x6];
    Unk_1731760_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1731760_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1731760_Self, field_50, 0x50);
struct Unk_2460a58 {
    Unk_2460a58();
};
struct Unk_1731760_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual nn::pia::Unk_165e060 vf2(u32, u32, u32, u64);
};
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
void* Unk_1652bd0();
u64 Unk_17163e0(void*);
void Unk_1716390(void*);

// 0x7101731760
nn::pia::Unk_165e060 Unk_1731760(void* a0, u32 a1) {
    Unk_1731760_Self* self = static_cast<Unk_1731760_Self*>(a0);
    u32 v0 = a1 - 1;
    u32 v1 = a1;
    self->field_48 = v0;
    Unk_2460a58* r0 = Unk_NewArray<Unk_2460a58, 0x4d8>(static_cast<pead::Heap*>(Unk_1652bd0()), static_cast<u16>(static_cast<u64>(v0)));
    self->field_50 = reinterpret_cast<Unk_1731760_Self_50*>(r0);
    if (self->field_48 != 0) {
        u64 v4 = 1;
        u64 v5 = 0;
        for (;;) {
            Unk_1731760_S0* p0 = reinterpret_cast<Unk_1731760_S0*>(reinterpret_cast<u8*>(self->field_50) + v5);
            {
                nn::pia::Unk_165e060 r_0(p0->vf2(2, 2, v1, 1 | static_cast<u64>(self->vf4()) << 0x18));
                if (r_0.m_Value != 0) {
                    Unk_1731760_Self_50* p1 = self->field_50;
                    if (p1 != nullptr) {
                        u64 r1 = Unk_17163e0(p1);
                        if (r1 >= 0x4d8) {
                            Unk_1731760_Self_50* p2 = p1;
                            u64 v7 = 0;
                            do {
                                p2->vf0();
                                p2 = p2 + 1;
                                v7 = v7 + 1;
                            } while (v7 < r1 / 1240);
                            Unk_1716390(p1);
                            self->field_50 = nullptr;
                            self->field_48 = 0;
                            return r_0;
                        }
                        Unk_1716390(p1);
                        self->field_50 = nullptr;
                        self->field_48 = 0;
                        return r_0;
                    }
                    self->field_48 = 0;
                    return r_0;
                }
            }
            if (v4 >= static_cast<u64>(self->field_48)) {
                return nn::pia::Unk_165e060Value<0>();
            }
            u64 v6 = v5 + 0x4d8;
            v4 = v4 + 1;
            v5 = v6;
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}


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
