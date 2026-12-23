// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1345ca0;
struct Unk_146f910;
struct Unk_146f950;
struct Unk_146f950_arg1;
struct Unk_146f980;
struct Unk_146f980_arg1;
struct Unk_146fb90;
struct Unk_146fbd0;
struct Unk_146fbd0_arg1;
struct Unk_146fc00;
struct Unk_146fc00_arg1;
template <typename>
struct Unk_239a418_Ref;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_146ee80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x70];
    u32 field_78;
    u32 field_7c;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_146ee80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_146ee80_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Self, field_80, 0x80);
struct Unk_146ee80_Local208 {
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
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_146ee80_Local208, field_170, 0x170);
struct Unk_1345ca0_Result {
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
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_129, 0x129);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_145, 0x145);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_161, 0x161);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_1345ca0_Result, field_170, 0x170);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
struct Unk_6ce3d0_Callable;
bool Unk_10e4d10(const void*, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_146f640(void*, void*) __attribute__((visibility("hidden")));
void Unk_146f910_call(Unk_146f910*) __attribute__((visibility("hidden")));
void Unk_146f950_call(const Unk_146f950*, Unk_146f950_arg1*) __attribute__((visibility("hidden")));
void Unk_146f980_call(const Unk_146f980*, Unk_146f980_arg1*) __attribute__((visibility("hidden")));
void Unk_146f9b0(void*, void*) __attribute__((visibility("hidden")));
void Unk_146fb90_call(Unk_146fb90*) __attribute__((visibility("hidden")));
void Unk_146fbd0_call(const Unk_146fbd0*, Unk_146fbd0_arg1*) __attribute__((visibility("hidden")));
void Unk_146fc00_call(const Unk_146fc00*, Unk_146fc00_arg1*) __attribute__((visibility("hidden")));
bool Unk_eb8e80(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710146ee80
bool Unk_146ee80(void* a0) {
    Unk_146ee80_Self* self = static_cast<Unk_146ee80_Self*>(a0);
    u32 v0 = self->field_78;
    if (v0 == 3) {
        return true;
    }
    if (v0 == 0) {
        Unk_146ee80_Local208 l0;
        {
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_288> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_288>&>(
                    Unk_24ba4e0->field_288));
            Unk_1345ca0_Result* r0 =
                Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p0.m_ptr));
            memcpy(&l0, reinterpret_cast<const void*>(r0), 0xc8);
            l0.field_c8 = r0->field_c8;
            l0.field_cc = r0->field_cc;
            l0.field_d0 = r0->field_d0;
            l0.field_d4 = r0->field_d4;
            l0.field_d5 = r0->field_d5;
            l0.field_d8 = r0->field_d8;
            l0.field_dc = r0->field_dc;
            l0.field_e0 = r0->field_e0;
            l0.field_e4 = r0->field_e4;
            l0.field_e8 = r0->field_e8;
            l0.field_ec = r0->field_ec;
            l0.field_f0 = r0->field_f0;
            l0.field_f1 = r0->field_f1;
            l0.field_f4 = r0->field_f4;
            l0.field_f8 = r0->field_f8;
            l0.field_fc = r0->field_fc;
            l0.field_100 = r0->field_100;
            l0.field_104 = r0->field_104;
            l0.field_108 = r0->field_108;
            l0.field_10c = r0->field_10c;
            l0.field_10d = r0->field_10d;
            l0.field_110 = r0->field_110;
            l0.field_114 = r0->field_114;
            l0.field_118 = r0->field_118;
            l0.field_11c = r0->field_11c;
            l0.field_120 = r0->field_120;
            l0.field_124 = r0->field_124;
            l0.field_128 = r0->field_128;
            l0.field_129 = r0->field_129;
            l0.field_12c = r0->field_12c;
            l0.field_130 = r0->field_130;
            l0.field_134 = r0->field_134;
            l0.field_138 = r0->field_138;
            l0.field_13c = r0->field_13c;
            l0.field_140 = r0->field_140;
            l0.field_144 = r0->field_144;
            l0.field_145 = r0->field_145;
            l0.field_148 = r0->field_148;
            l0.field_14c = r0->field_14c;
            l0.field_150 = r0->field_150;
            l0.field_154 = r0->field_154;
            l0.field_158 = r0->field_158;
            l0.field_15c = r0->field_15c;
            l0.field_160 = r0->field_160;
            l0.field_161 = r0->field_161;
            l0.field_164 = r0->field_164;
            l0.field_168 = r0->field_168;
            l0.field_16c = r0->field_16c;
            *reinterpret_cast<Unk_Block<0x54>*>(l0.field_170) =
                *reinterpret_cast<Unk_Block<0x54>*>(r0->field_170);
        }
        Unk_239a418_Ref<void> l1 = self->vf2();
        bool r1 =
            Unk_10e4d10(&l0,
                        Unk_Temporary(Unk_23d4470_Callable(
                            &Unk_146f640, &Unk_146f910_call, &Unk_146f950_call, &Unk_146f980_call,
                            Unk_Captures<Unk_146ee80_Self*, const Unk_239a418_Ref<void>>{
                                self, Unk_239a418_Ref<void>(l1.m_ptr)})),
                        Unk_Temporary(Unk_23d4470_Callable(
                            &Unk_146f9b0, &Unk_146fb90_call, &Unk_146fbd0_call, &Unk_146fc00_call,
                            Unk_Captures<Unk_146ee80_Self*, const Unk_239a418_Ref<void>>{
                                self, Unk_239a418_Ref<void>(l1.m_ptr)})));
        u32 v1;
        if (r1) {
            v1 = 1;
        } else {
            self->field_7c = 0;
            v1 = 3;
        }
        self->field_78 = v1;
    } else {
        if (v0 == 2 && Unk_eb8e80(self->field_80)) {
            self->field_78 = 3;
        }
    }
    return false;
}
