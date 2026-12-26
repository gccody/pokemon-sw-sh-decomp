// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_14c33b0;
struct Unk_239a418;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_14bf4a0_Self {
    u8 _0[0x662];
    u8 field_662;
    bool field_663;
    u8 _664[0xc];
    u8 field_670;
};
PKMN_OFFSET_ASSERT(Unk_14bf4a0_Self, field_662, 0x662);
PKMN_OFFSET_ASSERT(Unk_14bf4a0_Self, field_663, 0x663);
PKMN_OFFSET_ASSERT(Unk_14bf4a0_Self, field_670, 0x670);
struct Unk_14bf760_Self {
    u64 _0[0xf];
    u64 field_78;
    u8 _80[0x168];
    u32 field_1e8;
    u8 _1ec[0x4];
    u8 field_1f0[0x483];
    u8 field_673;
};
PKMN_OFFSET_ASSERT(Unk_14bf760_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14bf760_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Self, field_673, 0x673);
struct Unk_14bf760_Local1f8 {
    u64 _0[0x19];
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    u8 field_d4;
    u8 field_d5;
    u8 _d6[0x2];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u8 field_f0;
    u8 field_f1;
    u8 _f2[0x2];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u32 field_108;
    u8 field_10c;
    u8 field_10d;
    u8 _10e[0x2];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u8 field_128;
    u8 field_129;
    u8 _12a[0x2];
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u16 field_13c;
    u8 _13e[0x2];
    u32 field_140;
    u8 field_144;
    u8 field_145;
    u8 _146[0x2];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u8 field_160;
    u8 field_161;
    u8 _162[0x2];
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    struct {
        u8 field_170[0x54];
    };
    u8 _1c4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Local1f8, field_170, 0x170);
struct Unk_14bf760_Arg2 {
    u64 _0[0x19];
    u32 field_c8;
    u16 field_cc;
    u8 _ce[0x2];
    u32 field_d0;
    u8 field_d4;
    u8 field_d5;
    u8 _d6[0x2];
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u16 field_e8;
    u8 _ea[0x2];
    u32 field_ec;
    u8 field_f0;
    u8 field_f1;
    u8 _f2[0x2];
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u32 field_108;
    u8 field_10c;
    u8 field_10d;
    u8 _10e[0x2];
    u32 field_110;
    u32 field_114;
    u32 field_118;
    u32 field_11c;
    u16 field_120;
    u8 _122[0x2];
    u32 field_124;
    u8 field_128;
    u8 field_129;
    u8 _12a[0x2];
    u32 field_12c;
    u32 field_130;
    u32 field_134;
    u32 field_138;
    u16 field_13c;
    u8 _13e[0x2];
    u32 field_140;
    u8 field_144;
    u8 field_145;
    u8 _146[0x2];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u16 field_158;
    u8 _15a[0x2];
    u32 field_15c;
    u8 field_160;
    u8 field_161;
    u8 _162[0x2];
    u32 field_164;
    u32 field_168;
    u32 field_16c;
    struct {
        u8 field_170[0x54];
    };
};
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_14bf760_Arg2, field_170, 0x170);
struct Unk_14c46d0_Self_10;
struct Unk_14c46d0_Self_40;
struct Unk_14c46d0_Self_48;
struct Unk_14c46d0_Self_50;
struct Unk_14c46d0_Self_58;
struct Unk_14c46d0_Self_70;
struct Unk_14c46d0_Self_78;
struct Unk_14c46d0_Self_80;
struct Unk_14c46d0_Self_88;
struct Unk_14c46d0_Self_90;
struct Unk_14c46d0_Self_98;
struct Unk_14c46d0_Self_a0;
struct Unk_14c46d0_Self_a8;
struct Unk_14c46d0_Self_110;
struct Unk_14c46d0_Self_158;
struct Unk_14c46d0_Self_160;
struct Unk_14c46d0_Self_168;
struct Unk_14c46d0_Self_170;
struct Unk_14c46d0_Self_178;
struct Unk_14c46d0_Self_180;
struct Unk_14c46d0_Self_188;
struct Unk_14c46d0_Self_190;
struct Unk_14c46d0_Self_198;
struct Unk_14c46d0_Self_1a0;
struct Unk_14c46d0_Self_1a8;
struct Unk_14c46d0_Self_1b0;
struct Unk_14c46d0_Self_1d8;
struct Unk_14c46d0_Self_1e0;
struct Unk_14c46d0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_14c46d0_Self_10* field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x18];
    Unk_14c46d0_Self_40* field_40;
    Unk_14c46d0_Self_48* field_48;
    Unk_14c46d0_Self_50* field_50;
    Unk_14c46d0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    Unk_14c46d0_Self_70* field_70;
    Unk_14c46d0_Self_78* field_78;
    Unk_14c46d0_Self_80* field_80;
    Unk_14c46d0_Self_88* field_88;
    Unk_14c46d0_Self_90* field_90;
    Unk_14c46d0_Self_98* field_98;
    Unk_14c46d0_Self_a0* field_a0;
    Unk_14c46d0_Self_a8* field_a8;
    u8 _b0[0x60];
    Unk_14c46d0_Self_110* field_110;
    u8 _118[0x40];
    Unk_14c46d0_Self_158* field_158;
    Unk_14c46d0_Self_160* field_160;
    Unk_14c46d0_Self_168* field_168;
    Unk_14c46d0_Self_170* field_170;
    Unk_14c46d0_Self_178* field_178;
    Unk_14c46d0_Self_180* field_180;
    Unk_14c46d0_Self_188* field_188;
    Unk_14c46d0_Self_190* field_190;
    Unk_14c46d0_Self_198* field_198;
    Unk_14c46d0_Self_1a0* field_1a0;
    Unk_14c46d0_Self_1a8* field_1a8;
    Unk_14c46d0_Self_1b0* field_1b0;
    void* field_1b8;
    u8 field_1c0[0x18];
    Unk_14c46d0_Self_1d8* field_1d8;
    Unk_14c46d0_Self_1e0* field_1e0;
    u8 _1e8[0x3f8];
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 field_600[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self, field_600, 0x600);
struct Unk_14c46d0_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_a8_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_a8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_a8_58, field_60, 0x60);
struct Unk_14c46d0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_14c46d0_Self_a8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_a8, field_58, 0x58);
struct Unk_14c46d0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_50_a8;
struct Unk_14c46d0_Self_50_c8;
struct Unk_14c46d0_Self_50 {
    u64 _0[0x14];
    u64 field_a0;
    Unk_14c46d0_Self_50_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_14c46d0_Self_50_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_50, field_d8, 0xd8);
struct Unk_14c46d0_Self_50_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14c46d0_Self_50_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14c46d0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14c46d0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c46d0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_14c46d0_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_1e0, field_48, 0x48);
struct Unk_14c46d0_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_1d8, field_48, 0x48);
struct Unk_14c46d0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_1b0, field_48, 0x48);
struct Unk_14c46d0_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_1a8, field_48, 0x48);
struct Unk_14c46d0_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_1a0, field_48, 0x48);
struct Unk_14c46d0_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_198, field_48, 0x48);
struct Unk_14c46d0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_190, field_48, 0x48);
struct Unk_14c46d0_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_188, field_48, 0x48);
struct Unk_14c46d0_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_180, field_48, 0x48);
struct Unk_14c46d0_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_178, field_48, 0x48);
struct Unk_14c46d0_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_170, field_48, 0x48);
struct Unk_14c46d0_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_168, field_48, 0x48);
struct Unk_14c46d0_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_160, field_48, 0x48);
struct Unk_14c46d0_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_158, field_48, 0x48);
struct Unk_14c46d0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_110, field_48, 0x48);
struct Unk_14c46d0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_a0, field_48, 0x48);
struct Unk_14c46d0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_98, field_48, 0x48);
struct Unk_14c46d0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_90, field_48, 0x48);
struct Unk_14c46d0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_88, field_48, 0x48);
struct Unk_14c46d0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_80, field_48, 0x48);
struct Unk_14c46d0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_78, field_48, 0x48);
struct Unk_14c46d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_70, field_48, 0x48);
struct Unk_14c46d0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_48, field_48, 0x48);
struct Unk_14c46d0_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c46d0_Self_40, field_48, 0x48);
struct Unk_2443288 {
    virtual ~Unk_2443288();
    Unk_2443288() {}
};
struct Unk_24432a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24432a8() {}
};
struct Unk_14c5800_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_14c5800_Local28_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c5800_Self_58;
struct Unk_14c5800_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x8];
    Unk_14c5800_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5800_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c5800_Self, field_58, 0x58);
struct Unk_14c5800_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
void Unk_14bf300(void*);
struct Unk_14bfe80_Self;
void Unk_14bfe80(Unk_14bfe80_Self*);
void Unk_14bfff0(void*);
void Unk_14c0080(void*);
void Unk_14c02f0(void*);
void Unk_14c0340(void*);
void Unk_14c0680(void*, void*);
void Unk_14c0760(void*);
void Unk_14c0be0(void*);
void Unk_14c0c50(void*, void*);
void Unk_14c0d30(void*, void*);
struct Unk_14c2ba0_Self;
struct Unk_14c2ba0_State;
void Unk_14c0dd0(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
void Unk_14c0f50(void*);
void Unk_14c0fb0(void*, void*);
void Unk_14c1660(void*);
void Unk_14c1770(void*);
void Unk_14c1830(void*);
struct Unk_14c1860_Self;
struct Unk_14c1860_Step;
void Unk_14c1860(Unk_14c1860_Self*, Unk_14c1860_Step*);
void Unk_14c1b80(void*);
void Unk_14c1be0(void*, void*);
void Unk_14c1d70(void*, void*);
void Unk_14c1e10(void*);
void Unk_14c1eb0(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
void Unk_14c2050(void*);
void Unk_14c2090(void*, void*);
void Unk_14c21a0(void*, void*);
void Unk_14c22b0(void*, void*);
void Unk_14c23c0(void*, void*);
void Unk_14c2650(void*, void*);
void Unk_14c27b0(void*, void*);
void Unk_14c2880(void*, void*);
void Unk_14c2940(void*, void*);
void Unk_14c29e0(void*, void*);
void Unk_14c2b10(void*, void*);
void Unk_14c2ba0(void*);
void Unk_14c2c40(void*);
void Unk_14c2cd0(void*, void*);
void Unk_14c2d60(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
void Unk_14c2ed0(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
void Unk_14c3100(void*);
void Unk_14c3020(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
void Unk_14c3130(Unk_14c2ba0_Self*, Unk_14c2ba0_State*);
void Unk_14c32c0(void*);
void Unk_14c32f0(void*);
void Unk_14c33b0_call(const Unk_14c33b0*);
extern const u32 Unk_1f36208[] __attribute__((visibility("hidden")));
bool Unk_14beb30(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_14bed50(void*);
class Unk_23f44d8;
struct Unk_23f4660_Deleter {
    template <class T>
    void operator()(T* p) const;
};
extern u64 Unk_27f1710;
Unk_239a418_Ref<Unk_14c5800_Local28_0> Unk_b33c60(const Unk_b33500_Self*,
                                                  Unk_239a418_Ref<Unk_239a418>);
void Unk_b48350(void*, u32);

// 0x71014bf4a0
bool Unk_14bf4a0(void* a0) {
    Unk_14bf4a0_Self* self = static_cast<Unk_14bf4a0_Self*>(a0);
    if (self->field_670 != 0) {
        Unk_14bf300(self);
        return false;
    }
    u32 v0 = Unk_1f36208[self->field_662];
    u64 v1;
    switch (v0) {
        case 0: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14bfe80));
            break;
        }
        case 1: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14bfff0));
            break;
        }
        case 2: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0080));
            break;
        }
        case 3: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c02f0));
            break;
        }
        case 4: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0340));
            break;
        }
        case 5: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0680));
            break;
        }
        case 6: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0760));
            break;
        }
        case 7: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0be0));
            break;
        }
        case 8: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0c50));
            break;
        }
        case 9: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0d30));
            break;
        }
        case 0xa: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0dd0));
            break;
        }
        case 0xb: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0f50));
            break;
        }
        case 0xc: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c0fb0));
            break;
        }
        case 0xd: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1660));
            break;
        }
        case 0xe: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1770));
            break;
        }
        case 0xf: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1830));
            break;
        }
        case 0x10: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1860));
            break;
        }
        case 0x11: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1b80));
            break;
        }
        case 0x12: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1be0));
            break;
        }
        case 0x13: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1d70));
            break;
        }
        case 0x14: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1e10));
            break;
        }
        case 0x15: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c1eb0));
            break;
        }
        case 0x16: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2050));
            break;
        }
        case 0x17: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2090));
            break;
        }
        case 0x18: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c21a0));
            break;
        }
        case 0x19: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c22b0));
            break;
        }
        case 0x1a: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c23c0));
            break;
        }
        case 0x1b: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2650));
            break;
        }
        case 0x1c: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c27b0));
            break;
        }
        case 0x1d: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2880));
            break;
        }
        case 0x1e: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2940));
            break;
        }
        case 0x1f: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c29e0));
            break;
        }
        case 0x20: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2b10));
            break;
        }
        case 0x21: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2ba0));
            break;
        }
        case 0x22: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2c40));
            break;
        }
        case 0x23: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2cd0));
            break;
        }
        case 0x25: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2d60));
            break;
        }
        case 0x26: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c2ed0));
            break;
        }
        case 0x27: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c3100));
            break;
        }
        case 0x28: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c3020));
            break;
        }
        case 0x29: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c3130));
            break;
        }
        case 0x2a: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c32c0));
            break;
        }
        case 0x2b: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c32f0));
            break;
        }
        case 0x2c: {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_14c33b0_call));
            break;
        }
        default:
            return true;
    }
    if (reinterpret_cast<u32 (*)(void*, void*)>(v1)(self, &self->field_662) != 1) {
        return false;
    }
    self->field_663 = false;
    ++self->field_662;
    return false;
}

// 0x71014bf760
void Unk_14bf760(void* a0, u32 a1, void* a2) {
    Unk_14bf760_Self* self = static_cast<Unk_14bf760_Self*>(a0);
    Unk_14bf760_Arg2* p2_ = static_cast<Unk_14bf760_Arg2*>(a2);
    if (self->field_673 == 0 && self->field_78 == 0) {
        return;
    }
    if (Unk_14beb30(p2_)) {
        Unk_14bf760_Local1f8 l0;
        memcpy(&l0, reinterpret_cast<const void*>(p2_), 0xc8);
        l0.field_c8 = p2_->field_c8;
        l0.field_cc = p2_->field_cc;
        l0.field_d0 = p2_->field_d0;
        l0.field_d4 = p2_->field_d4;
        l0.field_d5 = p2_->field_d5;
        l0.field_d8 = p2_->field_d8;
        l0.field_dc = p2_->field_dc;
        l0.field_e0 = p2_->field_e0;
        l0.field_e4 = p2_->field_e4;
        l0.field_e8 = p2_->field_e8;
        l0.field_ec = p2_->field_ec;
        l0.field_f0 = p2_->field_f0;
        l0.field_f1 = p2_->field_f1;
        l0.field_f4 = p2_->field_f4;
        l0.field_f8 = p2_->field_f8;
        l0.field_fc = p2_->field_fc;
        l0.field_100 = p2_->field_100;
        l0.field_104 = p2_->field_104;
        l0.field_108 = p2_->field_108;
        l0.field_10c = p2_->field_10c;
        l0.field_10d = p2_->field_10d;
        l0.field_110 = p2_->field_110;
        l0.field_114 = p2_->field_114;
        l0.field_118 = p2_->field_118;
        l0.field_11c = p2_->field_11c;
        l0.field_120 = p2_->field_120;
        l0.field_124 = p2_->field_124;
        l0.field_128 = p2_->field_128;
        l0.field_129 = p2_->field_129;
        l0.field_12c = p2_->field_12c;
        l0.field_130 = p2_->field_130;
        l0.field_134 = p2_->field_134;
        l0.field_138 = p2_->field_138;
        l0.field_13c = p2_->field_13c;
        l0.field_140 = p2_->field_140;
        l0.field_144 = p2_->field_144;
        l0.field_145 = p2_->field_145;
        l0.field_148 = p2_->field_148;
        l0.field_14c = p2_->field_14c;
        l0.field_150 = p2_->field_150;
        l0.field_154 = p2_->field_154;
        l0.field_158 = p2_->field_158;
        l0.field_15c = p2_->field_15c;
        l0.field_160 = p2_->field_160;
        l0.field_161 = p2_->field_161;
        l0.field_164 = p2_->field_164;
        l0.field_168 = p2_->field_168;
        l0.field_16c = p2_->field_16c;
        *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
            *reinterpret_cast<Unk_Block<0x54>*>(p2_->field_170);
        Unk_14bed50(&l0);
        void* p0 = self->field_1f0;
        self->field_1e8 = a1;
        memcpy(p0, reinterpret_cast<const void*>(&l0), 0x1c4);
        return;
    }
    self->field_1e8 = a1;
    memcpy(self->field_1f0, reinterpret_cast<const void*>(p2_), 0x1c4);
}

// 0x71014c46d0
void Unk_14c46d0(void* a0) {
    Unk_14c46d0_Self* self = static_cast<Unk_14c46d0_Self*>(a0);
    new (self) Unk_2443288;
    u64 v0 = self->field_5e8;
    if (v0 != 0) {
        void* p0 = self->field_600;
        self->field_5f8 = 0;
        self->field_5f0 = 0;
        self->field_5e8 = 0;
        self->field_5e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_14c46d0_Self_1e0* p1 = self->field_1e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_1e0_48*>(&p1->field_48)->vf3();
        self->field_1e0 = nullptr;
    }
    Unk_14c46d0_Self_1d8* p2 = self->field_1d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_1d8_48*>(&p2->field_48)->vf3();
        self->field_1d8 = nullptr;
    }
    void* p3 = self->field_1b8;
    self->field_1b8 = nullptr;
    if (p3 != nullptr) {
        (*reinterpret_cast<const Unk_23f4660_Deleter*>(self->field_1c0))(
            reinterpret_cast<Unk_23f44d8*>(p3));
    }
    Unk_14c46d0_Self_1b0* p4 = self->field_1b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_1b0_48*>(&p4->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    Unk_14c46d0_Self_1a8* p5 = self->field_1a8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_1a8_48*>(&p5->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    Unk_14c46d0_Self_1a0* p6 = self->field_1a0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_1a0_48*>(&p6->field_48)->vf3();
        self->field_1a0 = nullptr;
    }
    Unk_14c46d0_Self_198* p7 = self->field_198;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_198_48*>(&p7->field_48)->vf3();
        self->field_198 = nullptr;
    }
    Unk_14c46d0_Self_190* p8 = self->field_190;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_190_48*>(&p8->field_48)->vf3();
        self->field_190 = nullptr;
    }
    Unk_14c46d0_Self_188* p9 = self->field_188;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_188_48*>(&p9->field_48)->vf3();
        self->field_188 = nullptr;
    }
    Unk_14c46d0_Self_180* p10 = self->field_180;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_180_48*>(&p10->field_48)->vf3();
        self->field_180 = nullptr;
    }
    Unk_14c46d0_Self_178* p11 = self->field_178;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_178_48*>(&p11->field_48)->vf3();
        self->field_178 = nullptr;
    }
    Unk_14c46d0_Self_170* p12 = self->field_170;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_170_48*>(&p12->field_48)->vf3();
        self->field_170 = nullptr;
    }
    Unk_14c46d0_Self_168* p13 = self->field_168;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_168_48*>(&p13->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_14c46d0_Self_160* p14 = self->field_160;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_160_48*>(&p14->field_48)->vf3();
        self->field_160 = nullptr;
    }
    Unk_14c46d0_Self_158* p15 = self->field_158;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_158_48*>(&p15->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_14c46d0_Self_110* p16 = self->field_110;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_110_48*>(&p16->field_48)->vf3();
        self->field_110 = nullptr;
    }
    Unk_14c46d0_Self_a8* p17 = self->field_a8;
    if (p17 != nullptr) {
        Unk_14c46d0_Self_a8_58* p18 = p17->field_58;
        if (__atomic_fetch_sub(&p18->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p18->field_60 = 0;
            p17->vf3();
        }
        self->field_a8 = nullptr;
    }
    Unk_14c46d0_Self_a0* p19 = self->field_a0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_a0_48*>(&p19->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_14c46d0_Self_98* p20 = self->field_98;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_98_48*>(&p20->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_14c46d0_Self_90* p21 = self->field_90;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_90_48*>(&p21->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_14c46d0_Self_88* p22 = self->field_88;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_88_48*>(&p22->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_14c46d0_Self_80* p23 = self->field_80;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_80_48*>(&p23->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_14c46d0_Self_78* p24 = self->field_78;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_78_48*>(&p24->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_14c46d0_Self_70* p25 = self->field_70;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_70_48*>(&p25->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_14c46d0_Self_50* p26 = self->field_50;
    self->field_50 = nullptr;
    if (p26 != nullptr) {
        u64 v1 = p26->field_c0;
        p26->field_c0 = 0;
        if (v1 != 0) {
            p26->field_c8->vf3(v1, p26->field_d0, p26->field_d8);
        }
        u64 v2 = p26->field_a0;
        p26->field_a0 = 0;
        if (v2 != 0) {
            p26->field_a8->vf3(v2, p26->field_b0, p26->field_b8);
        }
        self->field_58->vf3(p26, self->field_60, self->field_68);
    }
    Unk_14c46d0_Self_48* p27 = self->field_48;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_48_48*>(&p27->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_14c46d0_Self_40* p28 = self->field_40;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_14c46d0_Self_40_48*>(&p28->field_48)->vf3();
        self->field_40 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_24432a8;
    Unk_27f1710 = 0;
    if (self->field_20 != 0) {
        self->field_10->vf23();
    }
    reinterpret_cast<Unk_236d228*>(self->field_8)->~Unk_236d228();
}

// 0x71014c5800
void Unk_14c5800(void* a0, u8 a1) {
    Unk_14c5800_Self* self = static_cast<Unk_14c5800_Self*>(a0);
    Unk_239a418_Ref<Unk_14c5800_Local28_0> l0 =
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(self->field_48),
                   Unk_239a418_Ref<Unk_239a418>(self->field_58->vf2()));
    Unk_14c5800_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_14c5800_Local28_0* p1 = l0.m_ptr;
        Unk_23cf990* p2;
        if (p1 != nullptr) {
            Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        if (p2 == nullptr) {
            Unk_b48350(nullptr, a1 == 1);
        } else {
            Unk_b48350(p2, a1 == 1);
            reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
        }
    }
}
