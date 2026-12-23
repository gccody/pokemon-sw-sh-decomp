// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_2399d08_Fieldc0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_62d060_Self_18;
struct Unk_62d060_Self_38;
struct Unk_62d060_Self_60;
struct Unk_62d060_Self_178;
struct Unk_62d060_Self_288;
struct Unk_62d060_Self_398;
struct Unk_62d060_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_62d060_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    Unk_62d060_Self_38* field_38;
    u64 field_40;
    void* field_48;
    void* field_50;
    void* field_58;
    Unk_62d060_Self_60* field_60;
    u8 field_68[0x10];
    u8 field_78[0x30];
    u8 field_a8[0x30];
    u8 field_d8[0x30];
    u8 field_108[0x30];
    u8 field_138[0x40];
    Unk_62d060_Self_178* field_178;
    struct {
        u8 field_180[0x20];
    };
    u8 field_1a0[0x60];
    struct {
        u8 field_200[0x20];
    };
    u8 field_220[0x68];
    Unk_62d060_Self_288* field_288;
    struct {
        u8 field_290[0x20];
    };
    u8 field_2b0[0x60];
    struct {
        u8 field_310[0x20];
    };
    u8 field_330[0x68];
    Unk_62d060_Self_398* field_398;
    struct {
        u8 field_3a0[0x20];
    };
    u8 field_3c0[0x60];
    struct {
        u8 field_420[0x20];
    };
    u8 field_440[0x60];
    u64 field_4a0;
    u64 field_4a8;
    u64 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_62d060_Self, field_4b0, 0x4b0);
struct Unk_62d060_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_62d060_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_length_error() const;
};
struct Unk_62d060_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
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
struct Unk_62d060_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual f32 vf2();
};
struct Unk_62d060_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_62d060_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    Unk_62d060_Self_38* field_38;
    u64 field_40;
    void* field_48;
    void* field_50;
    u8 _58[0x8];
    Unk_62d060_Self_60* field_60;
    u8 _68[0x10];
    u8 field_78[0x30];
    u8 field_a8[0x30];
    u8 field_d8[0x30];
    u8 field_108[0x30];
    u8 field_138[0x40];
    Unk_62d060_Self_178* field_178;
    struct {
        u8 field_180[0x10];
        u64 field_190;
        u8 _198[0x8];
    };
    u8 field_1a0[0x60];
    struct {
        u8 field_200[0x10];
        u64 field_210;
        u8 _218[0x8];
    };
    u8 field_220[0x68];
    Unk_62d060_Self_288* field_288;
    struct {
        u8 field_290[0x10];
        u64 field_2a0;
        u8 _2a8[0x8];
    };
    u8 field_2b0[0x60];
    struct {
        u8 field_310[0x10];
        u64 field_320;
        u8 _328[0x8];
    };
    u8 field_330[0x68];
    Unk_62d060_Self_398* field_398;
    struct {
        u8 field_3a0[0x10];
        u64 field_3b0;
        u8 _3b8[0x8];
    };
    u8 field_3c0[0x60];
    struct {
        u8 field_420[0x10];
        u64 field_430;
        u8 _438[0x8];
    };
    u8 field_440[0x60];
    u64 field_4a0;
    u64 field_4a8;
    u64 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_62d060_Arg1, field_4b0, 0x4b0);
struct Unk_62d060_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual f32 vf2();
};
struct Unk_62d060_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual f32 vf2();
};
struct Unk_62d060_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_18, field_48, 0x48);
struct Unk_62d060_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_38, field_48, 0x48);
struct Unk_62d060_Self_178 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_178, field_48, 0x48);
struct Unk_62d060_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_288, field_48, 0x48);
struct Unk_62d060_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62d060_Self_398, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_236d2e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d2e8() {}
};
struct Unk_630690_Self_8 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    const char* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x50];
    u64 field_c8;
    u8 field_d0[0x10];
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    u8 _100[0x10];
};
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_630690_Self_8, field_f8, 0xf8);
struct Unk_630690_Self {
    u64 _0[0x1];
    Unk_630690_Self_8* field_8;
    u8 _10[0x8];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_630690_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_630690_Self, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6307d0_Self_10 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    const char* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x50];
    u64 field_c8;
    u8 field_d0[0x10];
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    u8 _100[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self_10, field_f8, 0xf8);
struct Unk_6307d0_Self {
    u64 _0[0x2];
    Unk_6307d0_Self_10* field_10;
    u8 _18[0x8];
    u64* field_20;
};
PKMN_OFFSET_ASSERT(Unk_6307d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6307d0_Self, field_20, 0x20);
struct Unk_63d6d0_Self {
    u64 _0[0xf7];
    u64 field_7b8;
    void* field_7c0;
    void* field_7c8;
    u64 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7d0, 0x7d0);
struct Unk_63d6d0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x100];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_63d6d0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_63d6d0_S0, field_150, 0x150);
struct Unk_63d6d0_S1 {
    u64 _0[0x3e];
};
struct Unk_64a3c0_Local38 {
    u32 _0[0x1];
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_64a3c0_Local38, field_10, 0x10);
void Unk_62d410(void*, void*, void*);
f32 Unk_62d4f0(void*, void*);
extern u32 Unk_2771620;
void Unk_65ccf0(Unk_2399d08_Fieldc0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_611bd0(void*, void*);
void Unk_611740(void*, void*);
void Unk_682dd0(void*);
void Unk_640690(void*, void*);
Unk_64a3c0_Local38 Unk_64a470(void*);
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x710062d060
f32 Unk_62d060(void* a0, void* a1) {
    Unk_62d060_Self* self = static_cast<Unk_62d060_Self*>(a0);
    Unk_62d060_Arg1* p1_ = static_cast<Unk_62d060_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    Unk_62d060_Self_18* p0 = p1_->field_18;
    self->field_18 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_62d060_Self_18_48*>(&p0->field_48)->vf2();
    }
    self->field_20 = p1_->field_20;
    self->field_28 = p1_->field_28;
    self->field_30 = p1_->field_30;
    Unk_62d060_Self_38* p1 = p1_->field_38;
    self->field_38 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_62d060_Self_38_48*>(&p1->field_48)->vf2();
    }
    self->field_40 = p1_->field_40;
    Unk_62d060_Self_60* p2 = p1_->field_60;
    std::__1::__vector_base_common<true>* p3 =
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_48);
    self->field_48 = nullptr;
    self->field_50 = nullptr;
    self->field_58 = nullptr;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x68), 0, 0xc);
    self->field_60 = p2;
    void* p4 = p1_->field_48;
    void* p5 = p1_->field_50;
    u64 v0 = reinterpret_cast<u64>(p5) - reinterpret_cast<u64>(p4);
    if (p5 != p4) {
        u64 v1 = (static_cast<s64>(v0) >> 6) * 0x8e38e38e38e38e39;
        if (v1 >= 0x71c71c71c71c72) {
            p3->__throw_length_error();
        }
        void* r0 = p2->vf2(v0, 0x10);
        if (r0 == nullptr) {
            self->field_60->vf23();
        }
        self->field_48 = r0;
        self->field_50 = r0;
        self->field_58 = static_cast<Unk_Stride<0x240>*>(r0) + v1;
        void* p6 = p1_->field_48;
        void* p7 = p1_->field_50;
        if (p6 != p7) {
            void* p8 = r0;
            void* p9 = p6;
            do {
                Unk_62d410(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x60), p8, p9);
                void* p10 = Unk_Get(self->field_50);
                self->field_50 = static_cast<u8*>(p10) + 0x240;
                void* p11 = static_cast<u8*>(p9) + 0x240;
                p8 = static_cast<u8*>(p10) + 0x240;
                p9 = p11;
            } while (p7 != p9);
        }
    }
    Unk_62d4f0(self->field_78, p1_->field_78);
    Unk_62d4f0(self->field_a8, p1_->field_a8);
    Unk_62d4f0(self->field_d8, p1_->field_d8);
    Unk_62d4f0(self->field_108, p1_->field_108);
    f32 r1 = Unk_62d4f0(self->field_138, p1_->field_138);
    new (reinterpret_cast<u8*>(self) + 0x170) Unk_236d1b8;
    Unk_62d060_Self_178* p12 = p1_->field_178;
    self->field_178 = p12;
    f32 v2;
    if (p12 != nullptr) {
        f32 r2 = reinterpret_cast<Unk_62d060_Self_178_48*>(&p12->field_48)->vf2();
        v2 = r2;
    } else {
        v2 = r1;
    }
    memset(self->field_180, 0, 0x20);
    u64 v3 = p1_->field_190;
    f32 v4;
    if (v3 != 0) {
        f32 r3 = reinterpret_cast<f32 (*)(void*, void*)>(v3)(p1_->field_1a0, self->field_1a0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_180) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_180);
        v4 = r3;
    } else {
        v4 = v2;
    }
    memset(self->field_200, 0, 0x20);
    u64 v5 = p1_->field_210;
    f32 v6;
    if (v5 != 0) {
        f32 r4 = reinterpret_cast<f32 (*)(void*, void*)>(v5)(p1_->field_220, self->field_220);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_200) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_200);
        v6 = r4;
    } else {
        v6 = v4;
    }
    new (reinterpret_cast<u8*>(self) + 0x170) Unk_236d2e8;
    new (reinterpret_cast<u8*>(self) + 0x280) Unk_236d1b8;
    Unk_62d060_Self_288* p13 = p1_->field_288;
    self->field_288 = p13;
    f32 v7;
    if (p13 != nullptr) {
        f32 r5 = reinterpret_cast<Unk_62d060_Self_288_48*>(&p13->field_48)->vf2();
        v7 = r5;
    } else {
        v7 = v6;
    }
    memset(self->field_290, 0, 0x20);
    u64 v8 = p1_->field_2a0;
    f32 v9;
    if (v8 != 0) {
        f32 r6 = reinterpret_cast<f32 (*)(void*, void*)>(v8)(p1_->field_2b0, self->field_2b0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_290) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_290);
        v9 = r6;
    } else {
        v9 = v7;
    }
    memset(self->field_310, 0, 0x20);
    u64 v10 = p1_->field_320;
    f32 v11;
    if (v10 != 0) {
        f32 r7 = reinterpret_cast<f32 (*)(void*, void*)>(v10)(p1_->field_330, self->field_330);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_310) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_310);
        v11 = r7;
    } else {
        v11 = v9;
    }
    new (reinterpret_cast<u8*>(self) + 0x280) Unk_236d2e8;
    new (reinterpret_cast<u8*>(self) + 0x390) Unk_236d1b8;
    Unk_62d060_Self_398* p14 = p1_->field_398;
    self->field_398 = p14;
    f32 v12;
    if (p14 != nullptr) {
        f32 r8 = reinterpret_cast<Unk_62d060_Self_398_48*>(&p14->field_48)->vf2();
        v12 = r8;
    } else {
        v12 = v11;
    }
    memset(self->field_3a0, 0, 0x20);
    u64 v13 = p1_->field_3b0;
    f32 v14;
    if (v13 != 0) {
        f32 r9 = reinterpret_cast<f32 (*)(void*, void*)>(v13)(p1_->field_3c0, self->field_3c0);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_3a0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_3a0);
        v14 = r9;
    } else {
        v14 = v12;
    }
    memset(self->field_420, 0, 0x20);
    u64 v15 = p1_->field_430;
    f32 v16;
    if (v15 != 0) {
        f32 r10 = reinterpret_cast<f32 (*)(void*, void*)>(v15)(p1_->field_440, self->field_440);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_420) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_420);
        v16 = r10;
    } else {
        v16 = v14;
    }
    new (reinterpret_cast<u8*>(self) + 0x390) Unk_236d2e8;
    self->field_4a8 = p1_->field_4a8;
    u64 v17 = p1_->field_4a0;
    self->field_4b0 = p1_->field_4b0;
    self->field_4a0 = v17;
    return v16;
}

// 0x7100630690
u64 Unk_630690(void* a0, u64 a1) {
    Unk_630690_Self* self = static_cast<Unk_630690_Self*>(a0);
    Unk_630690_Self_8* p0 = self->field_8;
    Unk_630690_Self_8* p1 = p0;
    u64 v0 = 0;
    u64 v4;
    do {
        u64 v5;
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_18));
            memset(p1->field_d0, 0, 0x40);
            memset(reinterpret_cast<void*>(reinterpret_cast<u64>(p1) + 0x78), 0, 0x50);
            p1->field_70 = 0;
            p1->field_c8 = 0;
            void* p2 = &p1->field_50;
            p1->field_50 = 0;
            p1->field_58 = 0;
            p1->field_68 = 0;
            p1->field_60 = 0;
            p1->field_40 = 0;
            p1->field_48 = 0;
            p1->field_0 = 0xcbf29ce484222645;
            p1->field_8 = "";
            p1->field_10 = 0;
            p1->field_18 = 0;
            p1->field_20 = 0xcbf29ce484222645;
            p1->field_28 = "";
            p1->field_30 = 0;
            p1->field_38 = 0;
            Unk_65ccf0(static_cast<Unk_2399d08_Fieldc0*>(p2));
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v3;
            if (r0 != nullptr) {
                u64 v1 = r0->field_80;
                if (v1 != 0) {
                    u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v1];
                    v3 = v2;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = 0;
            }
            if (v3 == 0) {
                u64 r1 = Unk_65d700();
                v4 = r1;
            } else {
                v4 = v3;
            }
            memset(&p1->field_c8, 0, 0x18);
            v5 = v0 + 1;
            p1->field_f0 = 0;
            p1->field_f8 = 0;
            p1->field_e0 = v4;
            p1->field_e8 = 0;
        }
        Unk_630690_Self_8* p3 = self->field_8;
        self->field_8 = p3 + 1;
        p1 = p3 + 1;
        v0 = v5;
    } while (v0 != a1);
    return v4;
}

// 0x71006307d0
u64 Unk_6307d0(void* a0, u64 a1) {
    Unk_6307d0_Self* self = static_cast<Unk_6307d0_Self*>(a0);
    u64* p0 = self->field_20;
    Unk_6307d0_Self_10* p1 = self->field_10;
    Unk_6307d0_Self_10* p2 = p1;
    u64 v0 = 0;
    u64 v4;
    do {
        u64 v5;
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(*p0));
            memset(p2->field_d0, 0, 0x40);
            memset(reinterpret_cast<void*>(reinterpret_cast<u64>(p2) + 0x78), 0, 0x50);
            p2->field_c8 = 0;
            p2->field_50 = 0;
            p2->field_68 = 0;
            void* p3 = &p2->field_50;
            p2->field_70 = 0;
            p2->field_58 = 0;
            p2->field_60 = 0;
            p2->field_40 = 0;
            p2->field_48 = 0;
            p2->field_8 = "";
            p2->field_0 = 0xcbf29ce484222645;
            p2->field_10 = 0;
            p2->field_18 = 0;
            p2->field_20 = 0xcbf29ce484222645;
            p2->field_28 = "";
            p2->field_30 = 0;
            p2->field_38 = 0;
            Unk_65ccf0(static_cast<Unk_2399d08_Fieldc0*>(p3));
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v3;
            if (r0 != nullptr) {
                u64 v1 = r0->field_80;
                if (v1 != 0) {
                    u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v1];
                    v3 = v2;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = 0;
            }
            if (v3 == 0) {
                u64 r1 = Unk_65d700();
                v4 = r1;
            } else {
                v4 = v3;
            }
            void* p4 = &p2->field_c8;
            memset(p4, 0, 0x18);
            v5 = v0 + 1;
            p2->field_f0 = 0;
            p2->field_f8 = 0;
            p2->field_e0 = v4;
            p2->field_e8 = 0;
        }
        Unk_6307d0_Self_10* p5 = self->field_10;
        self->field_10 = p5 + 1;
        p2 = p5 + 1;
        v0 = v5;
    } while (v0 != a1);
    return v4;
}

// 0x710063d6d0
u32 Unk_63d6d0(void* a0, void* a1) {
    Unk_63d6d0_Self* self = static_cast<Unk_63d6d0_Self*>(a0);
    u64* p0 = &self->field_7b8;
    void* p1 = self->field_7c0;
    u64 v0 = self->field_7b8;
    u64 v1 = (static_cast<s64>(reinterpret_cast<u64>(p1) - v0) >> 4) * 0xef7bdef7bdef7bdf;
    u64 v4;
    if (static_cast<u32>(v1) != 0) {
        u64 v2 = 0;
        u64 v3 = 0;
        for (;;) {
            Unk_63d6d0_S0* p2 = reinterpret_cast<Unk_63d6d0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v0)) + v2);
            if (p2->field_48 == 0 && p2->field_150 == 0) {
                Unk_63d6d0_S1 l0;
                Unk_611bd0(&l0, a1);
                Unk_611740(reinterpret_cast<void*>(*p0 + v2), &l0);
                Unk_682dd0(&l0);
                v4 = static_cast<u32>(v3);
                return static_cast<u32>(v4);
            }
            if (v3 + 1 >= (v1 & 0xffffffff)) {
                break;
            }
            v2 = v2 + 0x1f0;
            v3 = v3 + 1;
        }
    }
    if (self->field_7c8 > p1) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_7d0));
            Unk_611bd0(p1, a1);
        }
        self->field_7c0 = static_cast<u8*>(self->field_7c0) + 0x1f0;
        v4 = v1;
    } else {
        Unk_640690(p0, a1);
        v4 = v1;
    }
    return static_cast<u32>(v4);
}

// 0x710064a3c0
u32 Unk_64a3c0(void* a0, f32 a1) {
    Unk_64a3c0_Local38 l0 = Unk_64a470(a0);
    f32 v0 = l0.field_4;
    if (v0 > a1) {
        return 0;
    }
    if (l0.field_8 > a1) {
        return 1;
    }
    if (l0.field_c > a1) {
        return 2;
    }
    if (!(Unk_Get(l0.field_10) > a1)) {
        return static_cast<u32>(-1);
    }
    u32 v1 = !(Unk_Get(l0.field_10) > a1);
    return 3;
}
