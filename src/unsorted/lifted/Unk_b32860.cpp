// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_10759c0;
struct Unk_1076260;
struct Unk_1078410;
struct Unk_59a250;
struct Unk_59a500;
struct Unk_59b2e0;
struct Unk_5b9220_Motion;
struct Unk_7c2da0;
struct Unk_e51bf0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_b32860_Local320 {
    float32x4_t field_0;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_b32860_Local320, field_1e0, 0x1e0);
struct Unk_b32860_Locale0 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_b32860_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b32860_Locale0, field_10, 0x10);
struct Unk_27e0700_Data_0 {
    u64 _0[0x6a];
    u8 field_350;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_350, 0x350);
struct Unk_1078410_Result {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_10, 0x10);
struct Unk_b35720_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b35720_Arg1_0, field_54, 0x54);
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_b37020_Return;
struct Unk_23cf760 {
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
    virtual bool vf10();
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16(u64);
    virtual void vf17();
    virtual void vf18();
    virtual Unk_b37020_Return vf19();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf760, field_48, 0x48);
struct Unk_23cf760_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b35890_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b35890_Arg1_0, field_54, 0x54);
struct Unk_b35a00_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b35a00_Arg1_0, field_54, 0x54);
struct Unk_b35e10_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b35e10_Arg1_0, field_54, 0x54);
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType();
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
struct Unk_b36ea0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b36ea0_Self, field_8, 0x8);
struct Unk_b37020_Local60_0;
struct Unk_b37020_Local60_8;
struct Unk_b37020_Local60 {
    Unk_b37020_Local60_0* field_0;
    Unk_b37020_Local60_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b37020_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b37020_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b37020_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b37020_Local60, field_18, 0x18);
struct Unk_b37020_Local60_0 {
    virtual void vf0();
    u8 _8[0x1c];
    bool field_24;
    u8 field_25;
};
PKMN_OFFSET_ASSERT(Unk_b37020_Local60_0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_b37020_Local60_0, field_25, 0x25);
struct Unk_b37020_Local38_0;
struct Unk_b37020_Local38 {
    Unk_b37020_Local38() {}
    Unk_b37020_Local38(const Unk_b37020_Local38&);
    Unk_b37020_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b37020_Local38, field_0, 0x0);
struct Unk_b37020_Local60_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b37020_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b37020_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b37020_Self, field_20, 0x20);
struct Unk_b37020_Arg2 {
    u8 _0[0x15e];
    u8 field_15e;
};
PKMN_OFFSET_ASSERT(Unk_b37020_Arg2, field_15e, 0x15e);
struct Unk_b37020_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b37020_Local38_0, field_48, 0x48);
struct Unk_b37020_Return {
    u64 _0[0x3];
};
struct Unk_b3f380_Self_108;
struct Unk_b3f380_Return {
    Unk_b3f380_Return() {}
    Unk_b3f380_Return(const Unk_b3f380_Return&);
    Unk_b3f380_Self_108* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b3f380_Return, field_0, 0x0);
struct Unk_b3f380_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b3f380_Self {
    u64 _0[0x21];
    Unk_b3f380_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_b3f380_Self, field_108, 0x108);
struct Unk_b3f380_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3f380_Self_108, field_48, 0x48);
struct Unk_23cf5e8 {
    virtual ~Unk_23cf5e8();
    Unk_23cf5e8(void*);
    Unk_23cf5e8() {}
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23cf5e8, field_8, 0x8);
struct Unk_b41000_Self_18;
struct Unk_23cf298 : Unk_23cf5e8 {
    ~Unk_23cf298();
    Unk_23cf298(void*);
    Unk_23cf298() {}
    u8 _10[0x8];
    Unk_b41000_Self_18* field_18;
    u32 field_20;
    u16 field_24;
};
PKMN_OFFSET_ASSERT(Unk_23cf298, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cf298, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23cf298, field_24, 0x24);
struct Unk_23cf648 : Unk_23cf298 {
    ~Unk_23cf648();
    Unk_23cf648(void*);
    Unk_23cf648() {}
    u8 _26[0x2];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23cf648, field_28, 0x28);
struct Unk_b41000_Self_58;
struct Unk_b41000_Self_70;
struct Unk_b41000_Self_98;
struct Unk_b41000_Self_d8;
struct Unk_b41000_Self_f8;
struct Unk_b41000_Self_138;
struct Unk_b41000_Self_158;
struct Unk_b41000_Self_198;
struct Unk_b41000_Self_1b8;
struct Unk_b41000_Self_1f8;
struct Unk_b41000_Self_218;
struct Unk_b41000_Self_258;
struct Unk_b41000_Self_278;
struct Unk_b41000_Self_2b8;
struct Unk_23cf2b8 : Unk_23cf648 {
    ~Unk_23cf2b8();
    Unk_23cf2b8(void*);
    struct {
        u8 field_30[0x28];
    };
    Unk_b41000_Self_58* field_58;
    struct {
        u8 field_60[0x10];
    };
    Unk_b41000_Self_70* field_70;
    u8 field_78;
    u8 _79[0xf];
    struct {
        u8 field_88[0x10];
    };
    Unk_b41000_Self_98* field_98;
    u32 field_a0;
    u16 field_a4;
    u8 _a6[0x2];
    u64 field_a8;
    struct {
        u8 field_b0[0x24];
    };
    u8 _d4[0x4];
    Unk_b41000_Self_d8* field_d8;
    u8 _e0[0x8];
    struct {
        u8 field_e8[0x10];
    };
    Unk_b41000_Self_f8* field_f8;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u64 field_108;
    struct {
        u8 field_110[0x24];
    };
    u8 _134[0x4];
    Unk_b41000_Self_138* field_138;
    u8 _140[0x8];
    struct {
        u8 field_148[0x10];
    };
    Unk_b41000_Self_158* field_158;
    u32 field_160;
    u16 field_164;
    u8 _166[0x2];
    u64 field_168;
    struct {
        u8 field_170[0x24];
    };
    u8 _194[0x4];
    Unk_b41000_Self_198* field_198;
    u8 _1a0[0x8];
    struct {
        u8 field_1a8[0x10];
    };
    Unk_b41000_Self_1b8* field_1b8;
    u32 field_1c0;
    u16 field_1c4;
    u8 _1c6[0x2];
    u64 field_1c8;
    struct {
        u8 field_1d0[0x24];
    };
    u8 _1f4[0x4];
    Unk_b41000_Self_1f8* field_1f8;
    u8 _200[0x8];
    struct {
        u8 field_208[0x10];
    };
    Unk_b41000_Self_218* field_218;
    u32 field_220;
    u16 field_224;
    u8 _226[0x2];
    u64 field_228;
    struct {
        u8 field_230[0x24];
    };
    u8 _254[0x4];
    Unk_b41000_Self_258* field_258;
    u8 _260[0x8];
    struct {
        u8 field_268[0x10];
    };
    Unk_b41000_Self_278* field_278;
    u32 field_280;
    u16 field_284;
    u8 _286[0x2];
    u64 field_288;
    struct {
        u8 field_290[0x24];
    };
    u8 _2b4[0x4];
    Unk_b41000_Self_2b8* field_2b8;
    u32 field_2c0;
    u16 field_2c4;
};
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_2c4, 0x2c4);
struct Unk_b41000_Arg1 {
    u64 _0[0x1];
    struct {
        u8 field_8[0x10];
    };
    Unk_b41000_Self_18* field_18;
    u32 field_20;
    u16 field_24;
    u8 _26[0x2];
    u64 field_28;
    struct {
        u8 field_30[0x28];
    };
    Unk_b41000_Self_58* field_58;
    struct {
        u8 field_60[0x10];
    };
    Unk_b41000_Self_70* field_70;
    u8 field_78;
    u8 _79[0xf];
    struct {
        u8 field_88[0x10];
    };
    Unk_b41000_Self_98* field_98;
    u32 field_a0;
    u16 field_a4;
    u8 _a6[0x2];
    u64 field_a8;
    struct {
        u8 field_b0[0x24];
    };
    u8 _d4[0x4];
    Unk_b41000_Self_d8* field_d8;
    u8 _e0[0x8];
    struct {
        u8 field_e8[0x10];
    };
    Unk_b41000_Self_f8* field_f8;
    u32 field_100;
    u16 field_104;
    u8 _106[0x2];
    u64 field_108;
    struct {
        u8 field_110[0x24];
    };
    u8 _134[0x4];
    Unk_b41000_Self_138* field_138;
    u8 _140[0x8];
    struct {
        u8 field_148[0x10];
    };
    Unk_b41000_Self_158* field_158;
    u32 field_160;
    u16 field_164;
    u8 _166[0x2];
    u64 field_168;
    struct {
        u8 field_170[0x24];
    };
    u8 _194[0x4];
    Unk_b41000_Self_198* field_198;
    u8 _1a0[0x8];
    struct {
        u8 field_1a8[0x10];
    };
    Unk_b41000_Self_1b8* field_1b8;
    u32 field_1c0;
    u16 field_1c4;
    u8 _1c6[0x2];
    u64 field_1c8;
    struct {
        u8 field_1d0[0x24];
    };
    u8 _1f4[0x4];
    Unk_b41000_Self_1f8* field_1f8;
    u8 _200[0x8];
    struct {
        u8 field_208[0x10];
    };
    Unk_b41000_Self_218* field_218;
    u32 field_220;
    u16 field_224;
    u8 _226[0x2];
    u64 field_228;
    struct {
        u8 field_230[0x24];
    };
    u8 _254[0x4];
    Unk_b41000_Self_258* field_258;
    u8 _260[0x8];
    struct {
        u8 field_268[0x10];
    };
    Unk_b41000_Self_278* field_278;
    u32 field_280;
    u16 field_284;
    u8 _286[0x2];
    u64 field_288;
    struct {
        u8 field_290[0x24];
    };
    u8 _2b4[0x4];
    Unk_b41000_Self_2b8* field_2b8;
    u32 field_2c0;
    u16 field_2c4;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_b41000_Arg1, field_2c4, 0x2c4);
struct Unk_b41000_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b41000_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_18, field_48, 0x48);
struct Unk_b41000_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_58, field_48, 0x48);
struct Unk_b41000_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_70, field_48, 0x48);
struct Unk_b41000_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_98, field_48, 0x48);
struct Unk_b41000_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_d8, field_48, 0x48);
struct Unk_b41000_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_f8, field_48, 0x48);
struct Unk_b41000_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_138, field_48, 0x48);
struct Unk_b41000_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_158, field_48, 0x48);
struct Unk_b41000_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_198, field_48, 0x48);
struct Unk_b41000_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_1b8, field_48, 0x48);
struct Unk_b41000_Self_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_1f8, field_48, 0x48);
struct Unk_b41000_Self_218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_218, field_48, 0x48);
struct Unk_b41000_Self_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_258, field_48, 0x48);
struct Unk_b41000_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_278, field_48, 0x48);
struct Unk_b41000_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b41000_Self_2b8, field_48, 0x48);
struct Unk_23cf278 {
    virtual ~Unk_23cf278();
    Unk_23cf278() {}
};
struct Unk_b42060_Self {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_b42060_Self, field_94, 0x94);
struct Unk_b42090_Self {
    u32 _0[0x25];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_b42090_Self, field_94, 0x94);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_b427a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_b427a0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x40];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
struct Unk_New {
    Unk_239a418* Unk_b427a0(void*);
};
struct Unk_23cf668_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23cf668_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cf668_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cf668 : Unk_23cf668_0, Unk_23cf668_48, Unk_23cf668_50 {
    void vf0();
    Unk_23cf668() {}
};
struct Unk_b45410_Local28_0;
struct Unk_b45410_Self {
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
    virtual Unk_239a418_Ref<Unk_b45410_Local28_0> vf19();
};
struct Unk_b45410_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b45410_Local28_0, field_54, 0x54);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b455a0_Local30_0;
struct Unk_b455a0_Self {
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
    virtual Unk_239a418_Ref<Unk_b455a0_Local30_0> vf19();
};
struct Unk_b455a0_Local30_0_60;
struct Unk_b455a0_Local30_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b455a0_Local30_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b455a0_Local30_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b455a0_Local30_0, field_60, 0x60);
struct Unk_b455a0_Local30_0_60 {
    virtual void* vf0();
};
struct Unk_b455a0_Arg1_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_b455a0_Arg1 {
    u64 _0[0x4];
    Unk_b455a0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b455a0_Arg1, field_20, 0x20);
struct Unk_b456e0_Local38_0;
struct Unk_b456e0_Self {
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
    virtual Unk_239a418_Ref<Unk_b456e0_Local38_0> vf19();
};
struct Unk_b456e0_Local38_0_60;
struct Unk_b456e0_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b456e0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b456e0_Local38_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b456e0_Local38_0, field_60, 0x60);
struct Unk_b456e0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_b456e0_Arg1_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*);
};
struct Unk_b456e0_Arg1 {
    u64 _0[0x4];
    Unk_b456e0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b456e0_Arg1, field_20, 0x20);
struct Unk_b4a260_Local30 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_b4a260_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b4a260_Local30, field_4, 0x4);
struct Unk_b4a260_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0xb0];
    u64 field_c8;
    u8 _d0[0x18];
    u64 field_e8;
    u8 _f0[0x18];
    u64 field_108;
    u8 _110[0x18];
    u64 field_128;
    u8 _130[0x64];
    u32 field_194;
    u8 _198[0x14];
    f32 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_b4a260_Self, field_1ac, 0x1ac);
struct Unk_b56610_Self_38;
struct Unk_b56610_Return {
    Unk_b56610_Return() {}
    Unk_b56610_Return(const Unk_b56610_Return&);
    Unk_b56610_Self_38* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b56610_Return, field_0, 0x0);
struct Unk_b56610_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b56610_Self {
    u64 _0[0x7];
    Unk_b56610_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b56610_Self, field_38, 0x38);
struct Unk_b56610_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56610_Self_38, field_48, 0x48);
struct Unk_b56630_Self_40;
struct Unk_b56630_Return {
    Unk_b56630_Return() {}
    Unk_b56630_Return(const Unk_b56630_Return&);
    Unk_b56630_Self_40* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b56630_Return, field_0, 0x0);
struct Unk_b56630_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b56630_Self {
    u64 _0[0x8];
    Unk_b56630_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_b56630_Self, field_40, 0x40);
struct Unk_b56630_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56630_Self_40, field_48, 0x48);
void Unk_e51bf0_setField1c8(Unk_e51bf0*, u8);
Unk_b32860_Local320 Unk_1064a20(void*);
Unk_1078410_Result* Unk_1078410_getFielde0Ptr(Unk_1078410*);
extern "C" void* memcpy(void*, const void*, unsigned long);
float32x4_t Unk_10759a0(void*);
void* Unk_1076260_getField10Ptr(Unk_1076260*);
void Unk_1076180(void*, u8, void*, f32);
f32 Unk_10759c0_getField20(const Unk_10759c0*);
void Unk_1064370(void*, void*);
extern void* Unk_27e0708;
extern void* Unk_24ba5b8;
extern Unk_27e0700_Data_0* Unk_27e0700;
void Unk_b48600(void*, void*, void*);
void Unk_b36210(void*, void*, void*, void*);
Unk_b37020_Local38 Unk_b348a0(void*, bool, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7c2da0_set(Unk_7c2da0*);
extern u32 Unk_2771620;
void Unk_b3f6c0(void*, void*);
u32 Unk_59a250_get(const Unk_59a250*);
u64 Unk_59a930(void*, void*);
u64* Unk_5b9150(const Unk_5b9220_Motion&);
bool Unk_59b2e0_getField402(const Unk_59b2e0*);
f32 Unk_59a500_getField40c(const Unk_59a500*);
extern f32 Unk_1f230bc;
inline Unk_23cf5e8::Unk_23cf5e8(void* a0) {
    Unk_b41000_Arg1* p1_ = static_cast<Unk_b41000_Arg1*>(a0);
    *reinterpret_cast<Unk_Block<0x10>*>(field_8) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_8);
}

inline Unk_23cf298::Unk_23cf298(void* a0) : Unk_23cf5e8(a0) {
    Unk_b41000_Arg1* p1_ = static_cast<Unk_b41000_Arg1*>(a0);
    Unk_b41000_Self_18* p0 = p1_->field_18;
    field_18 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_18_48*>(&p0->field_48)->vf2();
    }
    u32 v0 = p1_->field_20;
    u16 v1 = p1_->field_24;
    field_24 = v1;
    field_20 = v0;
}

inline Unk_23cf648::Unk_23cf648(void* a0) : Unk_23cf298(a0) {
    Unk_b41000_Arg1* p1_ = static_cast<Unk_b41000_Arg1*>(a0);
    field_28 = p1_->field_28;
}

inline void Unk_b427a0_Make(Unk_239a418* r1) {
    memset(r1, 0, 0xa8);
    void* p0 = r1->field_98;
    new (r1) Unk_239a418();
    new (r1) Unk_23cf668;
    r1->field_90 = 0;
    r1->field_88 = 0;
    r1->field_78 = 0;
    r1->field_80 = 0;
    r1->field_68 = 0;
    r1->field_70 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
}

// 0x7100b32860
void Unk_b32860() {
    void* p0 = Unk_27e0708;
    if (p0 != nullptr) {
        Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(p0), 4);
    }
    void* p1 = Unk_24ba5b8;
    if (p1 == nullptr) {
        return;
    }
    Unk_27e0700_Data_0* p2 = Unk_27e0700;
    if (p2 == nullptr) {
        return;
    }
    if (p2->field_350 == 0) {
        return;
    }
    Unk_b32860_Locale0 l1;
    Unk_b32860_Local320 l0 = Unk_1064a20(p1);
    Unk_1078410_Result* r0 = Unk_1078410_getFielde0Ptr(reinterpret_cast<Unk_1078410*>(&l0));
    l1.field_0 = 0;
    bool v0;
    if (r0->field_0 != 0) {
        memcpy(l1.field_10, reinterpret_cast<const void*>(r0->field_10), 0xa0);
        l1.field_0 = 1;
        v0 = true;
    } else {
        v0 = false;
    }
    if (l0.field_1e0 != 0) {
        l0.field_1e0 = 0;
    }
    if (l0.field_190 != 0) {
        l0.field_190 = 0;
    }
    if (l0.field_e0 != 0) {
        l0.field_e0 = 0;
    }
    if (l0.field_90 != 0) {
        if (l0.field_98 != 0) {
            l0.field_98 = 0;
        }
        l0.field_90 = 0;
    }
    if (l0.field_60 != 0) {
        l0.field_60 = 0;
    }
    if (l0.field_4c != 0) {
        l0.field_4c = 0;
    }
    if (l0.field_28 != 0) {
        l0.field_28 = 0;
    }
    if (l0.field_18 != 0) {
        l0.field_18 = 0;
    }
    if (l0.field_10 != 0) {
        l0.field_10 = 0;
    }
    if (!v0) {
        return;
    }
    l0.field_0 =
        Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)));
    Unk_1076180(l1.field_10, 4, &l0,
                Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
                    Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)))));
    l0.field_0 =
        Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)));
    Unk_1076180(l1.field_10, 4, &l0,
                Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
                    Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)))));
    l0.field_0 =
        Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)));
    Unk_1076180(l1.field_10, 4, &l0,
                Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
                    Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)))));
    Unk_1064370(p1, l1.field_10);
    if (l1.field_0 == 0) {
        return;
    }
    l1.field_0 = 0;
}

// 0x7100b35720
bool Unk_b35720(void*, void* a1) {
    Unk_b35720_Arg1_0** p1_ = static_cast<Unk_b35720_Arg1_0**>(a1);
    Unk_b35720_Arg1_0* p0 = *p1_;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b35720_Arg1_0* p1 = *p1_;
            Unk_23cf760* p2;
            if (p1 != nullptr) {
                Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23cf760* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            bool r1 = p3->vf10();
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23cf760_Object_48*>(&p3->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = r1;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100b35890
bool Unk_b35890(void*, void* a1) {
    Unk_b35890_Arg1_0** p1_ = static_cast<Unk_b35890_Arg1_0**>(a1);
    Unk_b35890_Arg1_0* p0 = *p1_;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b35890_Arg1_0* p1 = *p1_;
            Unk_23cf760* p2;
            if (p1 != nullptr) {
                Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23cf760* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            bool r1 = p3->vf11();
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23cf760_Object_48*>(&p3->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = r1;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100b35a00
void Unk_b35a00(void* a0, void* a1) {
    Unk_b35a00_Arg1_0** p1_ = static_cast<Unk_b35a00_Arg1_0**>(a1);
    Unk_b35a00_Arg1_0* p0 = *p1_;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b35a00_Arg1_0* p1 = *p1_;
    Unk_23cf760* p2;
    if (p1 != nullptr) {
        Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_23cf760* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    p3->vf12();
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23cf760_Object_48*>(&p3->field_48)->vf3();
}

// 0x7100b35e10
bool Unk_b35e10(void*, void* a1, u64 a2) {
    Unk_b35e10_Arg1_0** p1_ = static_cast<Unk_b35e10_Arg1_0**>(a1);
    Unk_b35e10_Arg1_0* p0 = *p1_;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b35e10_Arg1_0* p1 = *p1_;
            Unk_23cf760* p2;
            if (p1 != nullptr) {
                Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23cf760* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            bool r1 = p3->vf16(a2);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23cf760_Object_48*>(&p3->field_48)->vf3();
                v0 = r1;
            } else {
                v0 = r1;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100b36ea0
void Unk_b36ea0(void* a0, void* a1, void* a2) {
    Unk_b36ea0_Self* self = static_cast<Unk_b36ea0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    void* p0 = *p2_;
    Unk_23cf990* p1;
    if (p0 != nullptr) {
        Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p0).Release();
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
    } else {
        p1 = nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((self->field_8));
        Unk_239a418_Ref<void> l1((*p1_));
        Unk_b48600(p1, &l0, &l1);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23cf990_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100b37020
Unk_b37020_Return Unk_b37020(void* a0, u32 a1, void* a2) {
    Unk_b37020_Self* self = static_cast<Unk_b37020_Self*>(a0);
    Unk_b37020_Arg2* p2_ = static_cast<Unk_b37020_Arg2*>(a2);
    Unk_b37020_Return result;
    Unk_b37020_Local60 l0;
    l0.field_18 = 0;
    l0.field_8 = nullptr;
    l0.field_10 = 0;
    l0.field_0 = nullptr;
    Unk_b36210(self, &l0, self->field_20, p2_);
    u8 v0 = p2_->field_15e;
    Unk_b37020_Local60_0* p0 = l0.field_0;
    p0->field_25 = v0;
    p0->field_24 = a1 == 1;
    Unk_b37020_Local38 l1 = Unk_b348a0(self, a1 < 2, p0);
    Unk_b37020_Local38_0* p1 = l1.field_0;
    l0.field_0 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        l0.field_8->vf3(p0, l0.field_10, l0.field_18);
    }
    Unk_23cf760* p2;
    if (p1 != nullptr) {
        Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_23cf760* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    new (&result) Unk_b37020_Return(p3->vf19());
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23cf760_Object_48*>(&p3->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b37020_Local38_0_48*>(&p1->field_48)->vf3();
    }
    Unk_b37020_Local60_0* p4 = l0.field_0;
    l0.field_0 = nullptr;
    if (p4 == nullptr) {
        return result;
    }
    p4->vf0();
    l0.field_8->vf3(p4, l0.field_10, l0.field_18);
    return result;
}

// 0x7100b3f380
Unk_b3f380_Return Unk_b3f380(void* a0) {
    Unk_b3f380_Self* self = static_cast<Unk_b3f380_Self*>(a0);
    Unk_b3f380_Return result;
    Unk_b3f380_Self_108* p0 = self->field_108;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b3f380_Self_108_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100b41000
Unk_23cf2b8::Unk_23cf2b8(void* a0) : Unk_23cf648(a0) {
    Unk_b41000_Arg1* p1_ = static_cast<Unk_b41000_Arg1*>(a0);
    *reinterpret_cast<Unk_Block<0x28>*>(field_30) =
        *reinterpret_cast<Unk_Block<0x28>*>(p1_->field_30);
    Unk_b41000_Self_58* p1 = p1_->field_58;
    field_58 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_58_48*>(&p1->field_48)->vf2();
    }
    *reinterpret_cast<Unk_Block<0x10>*>(field_60) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_60);
    Unk_b41000_Self_70* p2 = p1_->field_70;
    field_70 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_70_48*>(&p2->field_48)->vf2();
    }
    field_78 = p1_->field_78;
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23cf5e8;
    *reinterpret_cast<Unk_Block<0x10>*>(field_88) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_88);
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23cf298;
    Unk_b41000_Self_98* p3 = p1_->field_98;
    field_98 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_98_48*>(&p3->field_48)->vf2();
    }
    u32 v2 = p1_->field_a0;
    u16 v3 = p1_->field_a4;
    field_a0 = v2;
    field_a4 = v3;
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23cf648;
    field_a8 = p1_->field_a8;
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23cf278;
    *reinterpret_cast<Unk_Block<0x24>*>(field_b0) =
        *reinterpret_cast<Unk_Block<0x24>*>(p1_->field_b0);
    Unk_b41000_Self_d8* p4 = p1_->field_d8;
    field_d8 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_d8_48*>(&p4->field_48)->vf2();
    }
    new (reinterpret_cast<u8*>(this) + 0xe0) Unk_23cf5e8;
    *reinterpret_cast<Unk_Block<0x10>*>(field_e8) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_e8);
    new (reinterpret_cast<u8*>(this) + 0xe0) Unk_23cf298;
    Unk_b41000_Self_f8* p5 = p1_->field_f8;
    field_f8 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_f8_48*>(&p5->field_48)->vf2();
    }
    u32 v4 = p1_->field_100;
    u16 v5 = p1_->field_104;
    field_100 = v4;
    field_104 = v5;
    new (reinterpret_cast<u8*>(this) + 0xe0) Unk_23cf648;
    field_108 = p1_->field_108;
    new (reinterpret_cast<u8*>(this) + 0xe0) Unk_23cf278;
    *reinterpret_cast<Unk_Block<0x24>*>(field_110) =
        *reinterpret_cast<Unk_Block<0x24>*>(p1_->field_110);
    Unk_b41000_Self_138* p6 = p1_->field_138;
    field_138 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_138_48*>(&p6->field_48)->vf2();
    }
    new (reinterpret_cast<u8*>(this) + 0x140) Unk_23cf5e8;
    *reinterpret_cast<Unk_Block<0x10>*>(field_148) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_148);
    new (reinterpret_cast<u8*>(this) + 0x140) Unk_23cf298;
    Unk_b41000_Self_158* p7 = p1_->field_158;
    field_158 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_158_48*>(&p7->field_48)->vf2();
    }
    u32 v6 = p1_->field_160;
    u16 v7 = p1_->field_164;
    field_160 = v6;
    field_164 = v7;
    new (reinterpret_cast<u8*>(this) + 0x140) Unk_23cf648;
    field_168 = p1_->field_168;
    new (reinterpret_cast<u8*>(this) + 0x140) Unk_23cf278;
    *reinterpret_cast<Unk_Block<0x24>*>(field_170) =
        *reinterpret_cast<Unk_Block<0x24>*>(p1_->field_170);
    Unk_b41000_Self_198* p8 = p1_->field_198;
    field_198 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_198_48*>(&p8->field_48)->vf2();
    }
    new (reinterpret_cast<u8*>(this) + 0x1a0) Unk_23cf5e8;
    *reinterpret_cast<Unk_Block<0x10>*>(field_1a8) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_1a8);
    new (reinterpret_cast<u8*>(this) + 0x1a0) Unk_23cf298;
    Unk_b41000_Self_1b8* p9 = p1_->field_1b8;
    field_1b8 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_1b8_48*>(&p9->field_48)->vf2();
    }
    u32 v8 = p1_->field_1c0;
    u16 v9 = p1_->field_1c4;
    field_1c0 = v8;
    field_1c4 = v9;
    new (reinterpret_cast<u8*>(this) + 0x1a0) Unk_23cf648;
    field_1c8 = p1_->field_1c8;
    new (reinterpret_cast<u8*>(this) + 0x1a0) Unk_23cf278;
    *reinterpret_cast<Unk_Block<0x24>*>(field_1d0) =
        *reinterpret_cast<Unk_Block<0x24>*>(p1_->field_1d0);
    Unk_b41000_Self_1f8* p10 = p1_->field_1f8;
    field_1f8 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_1f8_48*>(&p10->field_48)->vf2();
    }
    new (reinterpret_cast<u8*>(this) + 0x200) Unk_23cf5e8;
    *reinterpret_cast<Unk_Block<0x10>*>(field_208) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_208);
    new (reinterpret_cast<u8*>(this) + 0x200) Unk_23cf298;
    Unk_b41000_Self_218* p11 = p1_->field_218;
    field_218 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_218_48*>(&p11->field_48)->vf2();
    }
    u32 v10 = p1_->field_220;
    u16 v11 = p1_->field_224;
    field_220 = v10;
    field_224 = v11;
    new (reinterpret_cast<u8*>(this) + 0x200) Unk_23cf648;
    field_228 = p1_->field_228;
    new (reinterpret_cast<u8*>(this) + 0x200) Unk_23cf278;
    *reinterpret_cast<Unk_Block<0x24>*>(field_230) =
        *reinterpret_cast<Unk_Block<0x24>*>(p1_->field_230);
    Unk_b41000_Self_258* p12 = p1_->field_258;
    field_258 = p12;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_258_48*>(&p12->field_48)->vf2();
    }
    new (reinterpret_cast<u8*>(this) + 0x260) Unk_23cf5e8;
    *reinterpret_cast<Unk_Block<0x10>*>(field_268) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_268);
    new (reinterpret_cast<u8*>(this) + 0x260) Unk_23cf298;
    Unk_b41000_Self_278* p13 = p1_->field_278;
    field_278 = p13;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_278_48*>(&p13->field_48)->vf2();
    }
    u32 v12 = p1_->field_280;
    u16 v13 = p1_->field_284;
    field_280 = v12;
    field_284 = v13;
    new (reinterpret_cast<u8*>(this) + 0x260) Unk_23cf648;
    field_288 = p1_->field_288;
    new (reinterpret_cast<u8*>(this) + 0x260) Unk_23cf278;
    *reinterpret_cast<Unk_Block<0x24>*>(field_290) =
        *reinterpret_cast<Unk_Block<0x24>*>(p1_->field_290);
    Unk_b41000_Self_2b8* p14 = p1_->field_2b8;
    field_2b8 = p14;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b41000_Self_2b8_48*>(&p14->field_48)->vf2();
    }
    u32 v14 = p1_->field_2c0;
    field_2c4 = p1_->field_2c4;
    field_2c0 = v14;
}

// 0x7100b42060
bool Unk_b42060(void* a0) {
    Unk_b42060_Self* self = static_cast<Unk_b42060_Self*>(a0);
    u32 v0 = self->field_94;
    switch (v0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
            return true;
        default:
            return false;
    }
}

// 0x7100b42090
bool Unk_b42090(void* a0) {
    Unk_b42090_Self* self = static_cast<Unk_b42090_Self*>(a0);
    u32 v0 = self->field_94;
    switch (v0) {
        case 0:
        case 3:
        case 5:
            return true;
        default:
            return false;
    }
}

// 0x7100b427a0
Unk_239a418* Unk_New::Unk_b427a0(void* a0) {
    Unk_b427a0_Arg1* p1_ = static_cast<Unk_b427a0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_b427a0_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100b45410
void Unk_b45410(void* a0, void* a1) {
    Unk_b45410_Self* self = static_cast<Unk_b45410_Self*>(a0);
    Unk_239a418_Ref<Unk_b45410_Local28_0> l0 = self->vf19();
    Unk_b45410_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b45410_Local28_0* p1 = l0.m_ptr;
        Unk_27771c8* p2;
        if (p1 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        Unk_b3f6c0(p2, a1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
        }
    }
}

// 0x7100b455a0
void Unk_b455a0(void* a0, void* a1) {
    Unk_b455a0_Self* self = static_cast<Unk_b455a0_Self*>(a0);
    Unk_b455a0_Arg1* p1_ = static_cast<Unk_b455a0_Arg1*>(a1);
    u64 l1;
    Unk_239a418_Ref<Unk_b455a0_Local30_0> l0 = self->vf19();
    Unk_b455a0_Local30_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b455a0_Local30_0* p1 = l0.m_ptr;
        u64 v0;
        if (p1 != nullptr) {
            Unk_b455a0_Local30_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
        l1 = v0;
        Unk_b455a0_Arg1_20* p3 = p1_->field_20;
        if (p3 == nullptr) {
            abort();
        }
        p3->vf6(&l1);
    }
}

// 0x7100b456e0
void Unk_b456e0(void* a0, void* a1) {
    Unk_b456e0_Self* self = static_cast<Unk_b456e0_Self*>(a0);
    Unk_b456e0_Arg1* p1_ = static_cast<Unk_b456e0_Arg1*>(a1);
    u64 l1;
    u32 l2;
    Unk_239a418_Ref<Unk_b456e0_Local38_0> l0 = self->vf19();
    Unk_b456e0_Local38_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b456e0_Local38_0* p1 = l0.m_ptr;
        u64 v0;
        if (p1 != nullptr) {
            Unk_b456e0_Local38_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
        l1 = v0;
        l2 = static_cast<u32>(-1);
        Unk_b456e0_Arg1_20* p3 = p1_->field_20;
        if (p3 == nullptr) {
            abort();
        }
        p3->vf6(&l1, &l2);
    }
}

// 0x7100b4a260
bool Unk_b4a260(void* a0) {
    Unk_b4a260_Self* self = static_cast<Unk_b4a260_Self*>(a0);
    void* p0 = self->field_10;
    u32 r0 = Unk_59a250_get(static_cast<const Unk_59a250*>(p0));
    u32 v0 = self->field_194;
    bool v3;
    if (r0 > v0) {
        void* p1 = self->field_10;
        u64 l1;
        Unk_b4a260_Local30 l0;
        l0.field_0 = 1;
        l0.field_4 = v0;
        l1 = Unk_59a930(p1, &l0);
        u64 v1 = *Unk_5b9150(*reinterpret_cast<Unk_5b9220_Motion*>(&l1));
        u64 v2 = self->field_c8;
        if ((v1 == v2 ||
             *Unk_5b9150(*reinterpret_cast<Unk_5b9220_Motion*>(&l1)) == self->field_e8 ||
             *Unk_5b9150(*reinterpret_cast<Unk_5b9220_Motion*>(&l1)) == self->field_108 ||
             *Unk_5b9150(*reinterpret_cast<Unk_5b9220_Motion*>(&l1)) == self->field_128) &&
            !(self->field_1ac >= 2.0f)) {
            v3 = true;
        } else {
            v3 = false;
        }
    } else {
        v3 = false;
    }
    void* p2 = self->field_10;
    if (Unk_59b2e0_getField402(static_cast<const Unk_59b2e0*>(p2))) {
        return v3;
    }
    void* p3 = self->field_10;
    f32 r1 = Unk_59a500_getField40c(static_cast<const Unk_59a500*>(p3));
    f32 v4 = Unk_1f230bc;
    f32 v5 = r1 * (1.0f / v4);
    f32 v6 = self->field_1ac;
    self->field_1ac = v6 + v5;
    return v3;
}

// 0x7100b56610
Unk_b56610_Return Unk_b56610(void* a0) {
    Unk_b56610_Self* self = static_cast<Unk_b56610_Self*>(a0);
    Unk_b56610_Return result;
    Unk_b56610_Self_38* p0 = self->field_38;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b56610_Self_38_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100b56630
Unk_b56630_Return Unk_b56630(void* a0) {
    Unk_b56630_Self* self = static_cast<Unk_b56630_Self*>(a0);
    Unk_b56630_Return result;
    Unk_b56630_Self_40* p0 = self->field_40;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b56630_Self_40_48*>(&p0->field_48)->vf2();
    return result;
}
