// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_236d2e8;
struct Unk_239a360_Self;
struct Unk_239a418;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
template <>
struct std::__1::vector<Unk_236d2e8, Unk_2771620_Allocator<Unk_236d2e8>> {
    void resize(u64);
    void* field_0;
    u64 field_8;
};
struct Unk_6286e0_Local68_0;
struct Unk_6286e0_Local68 {
    Unk_6286e0_Local68() {}
    Unk_6286e0_Local68(const Unk_6286e0_Local68&);
    Unk_6286e0_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6286e0_Local68, field_0, 0x0);
struct Unk_6286e0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6286e0_S0 {
    u64 _0[0x1];
    Unk_6286e0_Local68_0* field_8;
    u8 _10[0x100];
};
PKMN_OFFSET_ASSERT(Unk_6286e0_S0, field_8, 0x8);
struct Unk_6286e0_Arg2 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6286e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6286e0_Arg2, field_4, 0x4);
struct Unk_6286e0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x50];
    u8 field_60[0x118];
    u64 field_178;
    u8 _180[0x290];
    u8 field_410[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6286e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6286e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6286e0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_6286e0_Self, field_410, 0x410);
struct Unk_6286e0_S1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_6286e0_S1, field_10, 0x10);
struct Unk_6286e0_S2 {
    u64 _0[0x12];
    u64 field_90;
    u8 _98[0x78];
};
PKMN_OFFSET_ASSERT(Unk_6286e0_S2, field_90, 0x90);
struct Unk_6286e0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6286e0_Local68_0, field_48, 0x48);
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
Unk_23f4660_Name Unk_628a10(void*, void*, void*);
u64 Unk_5e25c0(Unk_239a360_Self*);
Unk_6286e0_Local68 Unk_62c2a0(void*, u32, void*, u32, u64, u64, void*);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_5e26a0(Unk_239a418*);
extern void* Unk_24ba738;

// 0x71006286e0
void Unk_6286e0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_6286e0_Local68 l3;
    Unk_6286e0_Self* self = static_cast<Unk_6286e0_Self*>(a0);
    Unk_6286e0_Arg2* p2_ = static_cast<Unk_6286e0_Arg2*>(a2);
    u64 l0;
    l0 = a3;
    if (a1 == nullptr) {
        return;
    }
    if (p2_ == nullptr) {
        return;
    }
    u32 v0 = p2_->field_0;
    static_cast<std::__1::vector<Unk_236d2e8, Unk_2771620_Allocator<Unk_236d2e8>>*>(a1)->resize(
        static_cast<u64>(v0));
    u32 v1 = p2_->field_0;
    if (v1 == 0) {
        return;
    }
    u32 v2 = 0;
    u32 v9;
    do {
        u32* p0 = &reinterpret_cast<u32*>(p2_->field_4)[v2];
        u32 v3 = *p0;
        u64 l1;
        l1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v3)) + 4;
        void* p1 =
            static_cast<std::__1::vector<Unk_236d2e8, Unk_2771620_Allocator<Unk_236d2e8>>*>(a1)
                ->field_0;
        u64 v4 = static_cast<std::__1::vector<Unk_236d2e8, Unk_2771620_Allocator<Unk_236d2e8>>*>(a1)
                     ->field_8;
        if (static_cast<u64>(reinterpret_cast<Unk_Stride<0x110>*>(v4) -
                             reinterpret_cast<Unk_Stride<0x110>*>(p1)) <= static_cast<u64>(v2)) {
            static_cast<std::__1::__vector_base_common<true>*>(a1)->__throw_out_of_range();
        }
        {
            Unk_23f4660_Name l2 = Unk_628a10(self->field_60, &l1, &l0);
            u64 v5 = self->field_178;
            u64 v7;
            if (v5 == 0) {
                u64 v6 = self->field_8;
                v7 = v6;
            } else {
                v7 = v5;
            }
            u64 r0 = Unk_5e25c0(reinterpret_cast<Unk_239a360_Self*>(self));
            void* p2 = Unk_24ba738;
            new (&l3) Unk_6286e0_Local68(Unk_62c2a0(p2, 0, &l2, 0, v7, r0, self->field_410));
            Unk_6286e0_S0* p3 = &static_cast<Unk_6286e0_S0*>(p1)[v2];
            Unk_6286e0_Local68_0* p4 = p3->field_8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_6286e0_Local68_0_48*>(&p4->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            Unk_6286e0_Local68_0* p5 = l3.field_0;
            p3->field_8 = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_6286e0_Local68_0_48*>(&p5->field_48)->vf2();
                u64 v8 = static_cast<Unk_6286e0_S1*>(p1)[v2].field_10;
                if (v8 != 0 || static_cast<Unk_6286e0_S2*>(p1)[v2].field_90 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5),
                               static_cast<Unk_Stride<0x110>*>(p1) + v2, 1);
                }
                Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p5));
                reinterpret_cast<Unk_6286e0_Local68_0_48*>(&p5->field_48)->vf3();
            }
        }
        v9 = p2_->field_0;
        u32 v10 = v2 + 1;
        v2 = v10;
    } while (v2 < v9);
}
