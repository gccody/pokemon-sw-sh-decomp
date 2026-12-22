// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_23a0708;
struct Unk_23f4660_Deleter;
struct Unk_be9d50;
struct Unk_be9d70;
struct Unk_be9d70_arg1;
struct Unk_be9d80;
struct Unk_be9d80_arg1;
struct Unk_be9e70;
struct Unk_be9e70_arg1;
struct Unk_be9e80;
struct Unk_be9e80_arg1;
struct Unk_be9f60;
struct Unk_be9f60_arg1;
struct Unk_be9f70;
struct Unk_be9f70_arg1;
struct Unk_bea020;
struct Unk_bea020_arg1;
struct Unk_bea030;
struct Unk_bea030_arg1;
struct Unk_bea260;
struct Unk_bea260_arg1;
struct Unk_bea270;
struct Unk_bea270_arg1;
struct Unk_bea340;
struct Unk_bea340_arg1;
struct Unk_bea350;
struct Unk_bea350_arg1;
struct Unk_bea3a0;
struct Unk_bea3a0_arg1;
struct Unk_bea3b0;
struct Unk_bea3b0_arg1;
struct Unk_bff150_Entry;
struct Unk_c14fe0;
struct Unk_c14fe0_arg1;
struct Unk_c14ff0;
struct Unk_c14ff0_arg1;
struct Unk_c15060;
struct Unk_c15060_arg1;
struct Unk_c15070;
struct Unk_c15070_arg1;
struct Unk_c150e0;
struct Unk_c150e0_arg1;
struct Unk_c150f0;
struct Unk_c150f0_arg1;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_bbc000_Local68 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc000_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbc000_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbc000_Local68, field_12, 0x12);
struct Unk_bbc000_Locala8 {
    u64 field_0;
    u8 field_8[0x20];
    u64 field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc000_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbc000_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bbc000_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bbc000_Locala8, field_38, 0x38);
struct Unk_239a418_Type;
struct Unk_bbc000_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x59];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Self_68_60, field_61, 0x61);
struct Unk_bbc000_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_bbc000_Self_80_5d0;
struct Unk_bbc000_Self_80 {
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
    virtual void vf17(void*, void*);
    u8 _8[0x5c8];
    Unk_bbc000_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Self_80, field_5d0, 0x5d0);
struct Unk_bbc000_Self_68;
struct Unk_bbc000_Self {
    u64 _0[0xd];
    Unk_bbc000_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_bbc000_Self_80* field_80;
    u8 _88[0x88];
    struct {
        u8 field_110[0x8];
        u64 field_118;
        u8 _120[0x10];
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbc000_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bbc000_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bbc000_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_bbc000_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_bbc000_Self, field_130, 0x130);
struct Unk_bbc000_Self_68 {
    u64 _0[0xc];
    Unk_bbc000_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_bbc000_Arg4 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbc000_Arg4, field_20, 0x20);
struct Unk_bbc000_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbc000_Self_80_5d0, field_60, 0x60);
struct Unk_23d2f58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_bbe9f0_Local68 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Local68, field_12, 0x12);
struct Unk_bbe9f0_Locala8 {
    u64 field_0;
    u8 field_8[0x20];
    u64 field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Locala8, field_38, 0x38);
struct Unk_bbe9f0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x59];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self_68_60, field_61, 0x61);
struct Unk_bbe9f0_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_bbe9f0_Self_80_5d0;
struct Unk_bbe9f0_Self_80 {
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
    virtual void vf17(void*, void*);
    u8 _8[0x5c8];
    Unk_bbe9f0_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self_80, field_5d0, 0x5d0);
struct Unk_bbe9f0_Self_68;
struct Unk_bbe9f0_Self {
    u64 _0[0xd];
    Unk_bbe9f0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_bbe9f0_Self_80* field_80;
    u8 _88[0x88];
    struct {
        u8 field_110[0x8];
        u64 field_118;
        u8 _120[0x10];
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self, field_130, 0x130);
struct Unk_bbe9f0_Self_68 {
    u64 _0[0xc];
    Unk_bbe9f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self_68, field_60, 0x60);
struct Unk_bbe9f0_Arg4 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Arg4, field_20, 0x20);
struct Unk_bbe9f0_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbe9f0_Self_80_5d0, field_60, 0x60);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_be9000_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9000_Self_340;
struct Unk_be9000_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xb0];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x60];
    struct {
        u64 field_140;
        u64 field_148;
        u64 field_150;
        u64 field_158;
    };
    u8 field_160[0x60];
    struct {
        u64 field_1c0;
        u64 field_1c8;
        u64 field_1d0;
        u64 field_1d8;
    };
    u8 field_1e0[0x60];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0x60];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x60];
    Unk_be9000_Self_340* field_340;
    u8 field_348[0x28];
    Unk_242f498* field_370;
};
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_be9000_Self, field_370, 0x370);
struct Unk_be9000_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9000_Local80_0_8;
struct Unk_be9000_Local80_8;
struct Unk_be9000_Local80_0_28;
struct Unk_be9000_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_be9000_Local80_0_8* field_8;
    Unk_be9000_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_be9000_Local80_0_28* field_28;
    Unk_be9000_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0, field_40, 0x40);
struct Unk_be9000_Local80 {
    Unk_be9000_Local80_0* field_0;
    struct {
        Unk_be9000_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_be9000_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80, field_18, 0x18);
struct Unk_be9000_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_be9000_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_be9000_Self_340_68 {
    Unk_be9000_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340_68, field_8, 0x8);
struct Unk_be9000_Self_340 {
    u64 _0[0x1];
    Unk_be9000_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_be9000_Self_340_68* field_68;
    Unk_be9000_Self_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_be9000_Self_340, field_78, 0x78);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_be9000_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_8, field_20, 0x20);
struct Unk_be9000_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be9000_Local80_0_28, field_20, 0x20);
struct Unk_c147c0_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c147c0_Local80_0_8;
struct Unk_c147c0_Local80_8;
struct Unk_c147c0_Local80_0_28;
struct Unk_c147c0_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_c147c0_Local80_0_8* field_8;
    Unk_c147c0_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_c147c0_Local80_0_28* field_28;
    Unk_c147c0_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0, field_40, 0x40);
struct Unk_c147c0_Local80 {
    Unk_c147c0_Local80_0* field_0;
    struct {
        Unk_c147c0_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80, field_18, 0x18);
struct Unk_c147c0_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c147c0_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c147c0_Self_340_68 {
    Unk_c147c0_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340_68, field_8, 0x8);
struct Unk_c147c0_Self_340 {
    u64 _0[0x1];
    Unk_c147c0_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_c147c0_Self_340_68* field_68;
    Unk_c147c0_Self_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self_340, field_78, 0x78);
struct Unk_c147c0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xb0];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x160];
    struct {
        u64 field_240;
        u64 field_248;
        u64 field_250;
        u64 field_258;
    };
    u8 field_260[0x60];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x60];
    Unk_c147c0_Self_340* field_340;
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_c147c0_Self, field_348, 0x348);
struct Unk_c147c0_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_8, field_20, 0x20);
struct Unk_c147c0_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c147c0_Local80_0_28, field_20, 0x20);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_c18e70_Local50 {
    u32 _0[0x1];
    f32 field_4;
    f32 field_8;
    f32 field_c;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_c18e70_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c18e70_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c18e70_Local50, field_c, 0xc);
void Unk_bbd240(void*, void*, void*, void*, void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_bbfac0(void*, void*, void*, void*, void*, u32);
extern u32 Unk_2771620;
void Unk_1307dd0_call(void*, void*, bool);
void Unk_be9d50_call(const Unk_be9d50*) __attribute__((visibility("hidden")));
void Unk_be9d60_update() __attribute__((visibility("hidden")));
void Unk_be9d70_set(const Unk_be9d70*, Unk_be9d70_arg1*) __attribute__((visibility("hidden")));
void Unk_be9d80_set(const Unk_be9d80*, Unk_be9d80_arg1*) __attribute__((visibility("hidden")));
void Unk_be9d90(void*) __attribute__((visibility("hidden")));
void Unk_be9e60_update() __attribute__((visibility("hidden")));
void Unk_be9e70_set(const Unk_be9e70*, Unk_be9e70_arg1*) __attribute__((visibility("hidden")));
void Unk_be9e80_set(const Unk_be9e80*, Unk_be9e80_arg1*) __attribute__((visibility("hidden")));
void Unk_be9e90(void*) __attribute__((visibility("hidden")));
void Unk_be9f50_update() __attribute__((visibility("hidden")));
void Unk_be9f60_set(const Unk_be9f60*, Unk_be9f60_arg1*) __attribute__((visibility("hidden")));
void Unk_be9f70_set(const Unk_be9f70*, Unk_be9f70_arg1*) __attribute__((visibility("hidden")));
void Unk_be9f80(void*) __attribute__((visibility("hidden")));
void Unk_bea010_update() __attribute__((visibility("hidden")));
void Unk_bea020_set(const Unk_bea020*, Unk_bea020_arg1*) __attribute__((visibility("hidden")));
void Unk_bea030_set(const Unk_bea030*, Unk_bea030_arg1*) __attribute__((visibility("hidden")));
void Unk_bea040(void*) __attribute__((visibility("hidden")));
void Unk_bea250_update() __attribute__((visibility("hidden")));
void Unk_bea260_set(const Unk_bea260*, Unk_bea260_arg1*) __attribute__((visibility("hidden")));
void Unk_bea270_set(const Unk_bea270*, Unk_bea270_arg1*) __attribute__((visibility("hidden")));
void Unk_bea280(void*) __attribute__((visibility("hidden")));
void Unk_bea330_update() __attribute__((visibility("hidden")));
void Unk_bea340_set(const Unk_bea340*, Unk_bea340_arg1*) __attribute__((visibility("hidden")));
void Unk_bea350_set(const Unk_bea350*, Unk_bea350_arg1*) __attribute__((visibility("hidden")));
void Unk_bea360(void*) __attribute__((visibility("hidden")));
void Unk_bea390_update() __attribute__((visibility("hidden")));
void Unk_bea3a0_set(const Unk_bea3a0*, Unk_bea3a0_arg1*) __attribute__((visibility("hidden")));
void Unk_bea3b0_set(const Unk_bea3b0*, Unk_bea3b0_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_ea7620(void*, void*, void*);
void Unk_c14ef0() __attribute__((visibility("hidden")));
void Unk_c14f10_update() __attribute__((visibility("hidden")));
void Unk_c14f20_update() __attribute__((visibility("hidden")));
void Unk_c14f30_update() __attribute__((visibility("hidden")));
void Unk_c14f40_update() __attribute__((visibility("hidden")));
void Unk_c14f50_update() __attribute__((visibility("hidden")));
void Unk_c14f60_update() __attribute__((visibility("hidden")));
void Unk_c14f70_update() __attribute__((visibility("hidden")));
void Unk_c14f80(void*) __attribute__((visibility("hidden")));
void Unk_c14fd0_update() __attribute__((visibility("hidden")));
void Unk_c14fe0_set(const Unk_c14fe0*, Unk_c14fe0_arg1*) __attribute__((visibility("hidden")));
void Unk_c14ff0_set(const Unk_c14ff0*, Unk_c14ff0_arg1*) __attribute__((visibility("hidden")));
void Unk_c15000(void*) __attribute__((visibility("hidden")));
void Unk_c15050_update() __attribute__((visibility("hidden")));
void Unk_c15060_set(const Unk_c15060*, Unk_c15060_arg1*) __attribute__((visibility("hidden")));
void Unk_c15070_set(const Unk_c15070*, Unk_c15070_arg1*) __attribute__((visibility("hidden")));
void Unk_c15080(void*) __attribute__((visibility("hidden")));
void Unk_c150d0_update() __attribute__((visibility("hidden")));
void Unk_c150e0_set(const Unk_c150e0*, Unk_c150e0_arg1*) __attribute__((visibility("hidden")));
void Unk_c150f0_set(const Unk_c150f0*, Unk_c150f0_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba608_Data_0* Unk_24ba608;
Unk_c18e70_Local50 Unk_670830(void*);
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

// 0x7100bbc000
void Unk_bbc000(void* a0, u64 a1, void* a2, u32 a3, void* a4, bool a5) {
    Unk_bbc000_Self* self = static_cast<Unk_bbc000_Self*>(a0);
    Unk_bbc000_Arg4* p4_ = static_cast<Unk_bbc000_Arg4*>(a4);
    u64 l2;
    Unk_bbc000_Local68 l0;
    Unk_bbc000_Locala8 l1;
    Unk_bbc000_Self_68* p0;
    Unk_bbc000_Self_68_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p2;
    void* p3;
    Unk_239a418_Type* p4;
    Unk_bbc000_Self_68_60* p5;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    u64 v0;
    void* p8;
    u64 v1;
    l0.field_10 = 0x101;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l1.field_38 = 1;
    l2 = a1;
    l1.field_28 = 0;
    l1.field_30 = 0;
    l1.field_0 = 0;
    memset(l1.field_8, 0, 0x20);
    l0.field_12 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x3a) = 0xffff;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_23d2f58::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r1) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
label0:;
    Unk_bbd240(p3, &l0, &l1, &l2, a2, a3);
    p5 = self->field_68->field_60;
    r2 = p5->vf0();
    r3 = Unk_23d2f58::Unk_GetType();
    p6 = r2;
    while (p6 != r3) {
        p7 = p6->field_0;
        p6 = p7;
    }
    p5->field_61 = 1;
    reinterpret_cast<Unk_bbc000_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)->vf1(0);
    self->field_80->vf17(&l0, &l1);
    self->field_78 = 2;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    v0 = self->field_118;
    if (v0 != 0) {
        p8 = self->field_130;
        memset(self->field_110, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p8);
    }
    v1 = p4_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p4_->field_20, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p4_);
    }
    if (!a5) {
        return;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
}

// 0x7100bbe9f0
void Unk_bbe9f0(void* a0, u64 a1, void* a2, u32 a3, void* a4, bool a5) {
    Unk_bbe9f0_Self* self = static_cast<Unk_bbe9f0_Self*>(a0);
    Unk_bbe9f0_Arg4* p4_ = static_cast<Unk_bbe9f0_Arg4*>(a4);
    u64 l2;
    Unk_bbe9f0_Local68 l0;
    Unk_bbe9f0_Locala8 l1;
    Unk_bbe9f0_Self_68* p0;
    Unk_bbe9f0_Self_68_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p2;
    void* p3;
    Unk_239a418_Type* p4;
    Unk_bbe9f0_Self_68_60* p5;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    u64 v0;
    void* p8;
    u64 v1;
    l0.field_10 = 0x101;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l1.field_38 = 1;
    l2 = a1;
    l1.field_28 = 0;
    l1.field_30 = 0;
    l1.field_0 = 0;
    memset(l1.field_8, 0, 0x20);
    l0.field_12 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x3a) = 0xffff;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_23d2f58::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r1) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
label0:;
    Unk_bbfac0(p3, &l0, &l1, &l2, a2, a3);
    p5 = self->field_68->field_60;
    r2 = p5->vf0();
    r3 = Unk_23d2f58::Unk_GetType();
    p6 = r2;
    while (p6 != r3) {
        p7 = p6->field_0;
        p6 = p7;
    }
    p5->field_61 = 1;
    reinterpret_cast<Unk_bbe9f0_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)->vf1(0);
    self->field_80->vf17(&l0, &l1);
    self->field_78 = 2;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
    v0 = self->field_118;
    if (v0 != 0) {
        p8 = self->field_130;
        memset(self->field_110, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p8);
    }
    v1 = p4_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p4_->field_20, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p4_);
    }
    if (!a5) {
        return;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
}

// 0x7100be9000
bool Unk_be9000(void* a0) {
    Unk_be9000_Self* self = static_cast<Unk_be9000_Self*>(a0);
    void* p0 = self->field_8;
    Unk_242f498* r0 = Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(p0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_be9000_Self_370_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p1 = self->field_370;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_be9000_Self_370_48*>(&p1->field_48)->vf3();
        self->field_370 = nullptr;
    }
    self->field_370 = r0;
    Unk_1307dd0_call(
        r0,
        Unk_AddressOf(Unk_d0c0_String(reinterpret_cast<const char*>(self->field_348)).Unk_5cfaf0()),
        true);
    Unk_be9000_Self_340* p2 = self->field_340;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_be9000_Self_340_48*>(&p2->field_48)->vf2();
    }
    Unk_be9000_Local80_8* p3 = p2->field_8;
    Unk_be9000_Local80_0* r1 = p3->vf2(0x48, 8);
    Unk_be9000_Local80 l0;
    {
        Unk_2771620_Scope s0(p3);
        *reinterpret_cast<u64*>(r1) = 0;
        r1->field_38 = 0;
        r1->field_40 = 0;
        memset(&r1->field_8, 0, 0x30);
        l0.field_0 = r1;
        l0.field_8 = p3;
        l0.field_10 = 0x48;
        l0.field_18 = 8;
    }
    r1->field_0 = false;
    Unk_be9000_Local80_8* p4 = p2->field_8;
    Unk_be9000_Local80_0_8* r2 = reinterpret_cast<Unk_be9000_Local80_0_8*>(p4->vf2(0x80, 0x10));
    {
        Unk_2771620_Scope s1(p4);
        memset(r2, 0, 0x80);
    }
    Unk_be9000_Local80_0* p5 = l0.field_0;
    Unk_be9000_Local80_0_8* p6 = p5->field_8;
    p5->field_8 = r2;
    Unk_be9000_Local80_8** p9;
    u64* p10;
    u64* p11;
    if (p6 != nullptr) {
        u64 v0 = p6->field_8;
        if (v0 != 0) {
            Unk_be9000_Self** p7 = reinterpret_cast<Unk_be9000_Self**>(p6->field_20);
            memset(p6, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p7);
        }
        u64 v1 = p5->field_20;
        Unk_be9000_Local80_8* p8 = p5->field_10;
        u64 v2 = p5->field_18;
        p8->vf3(p6, v2, v1);
        p9 = &p5->field_10;
        p10 = &p5->field_18;
        p11 = &p5->field_20;
    } else {
        p9 = &p5->field_10;
        p10 = &p5->field_18;
        p11 = &p5->field_20;
    }
    Unk_be9000_Local80_0_8* p12 = p5->field_8;
    *p9 = p4;
    *p10 = 0x80;
    *p11 = 0x10;
    u64 v3 = p12->field_8;
    Unk_be9000_Self** p13;
    if (v3 != 0) {
        memset(p12, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<Unk_be9000_Self**>(p12->field_20));
        p13 = reinterpret_cast<Unk_be9000_Self**>(p12->field_20);
    } else {
        p13 = reinterpret_cast<Unk_be9000_Self**>(p12->field_20);
    }
    *p13 = self;
    p12->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9d50_call));
    p12->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9d60_update));
    p12->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9d70_set));
    p12->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9d80_set));
    Unk_be9000_Local80_8* p14 = p2->field_8;
    Unk_be9000_Local80_0_28* r3 = reinterpret_cast<Unk_be9000_Local80_0_28*>(p14->vf2(0x80, 0x10));
    {
        Unk_2771620_Scope s2(p14);
        memset(r3, 0, 0x80);
    }
    Unk_be9000_Local80_0* p15 = l0.field_0;
    Unk_be9000_Local80_0_28* p16 = p15->field_28;
    p15->field_28 = r3;
    Unk_be9000_Local80_8** p19;
    u64* p20;
    u64* p21;
    if (p16 != nullptr) {
        u64 v4 = p16->field_8;
        if (v4 != 0) {
            Unk_be9000_Self** p17 = reinterpret_cast<Unk_be9000_Self**>(p16->field_20);
            memset(p16, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p17);
        }
        u64 v5 = p15->field_40;
        Unk_be9000_Local80_8* p18 = p15->field_30;
        u64 v6 = p15->field_38;
        p18->vf3(p16, v6, v5);
        p19 = &p15->field_30;
        p20 = &p15->field_38;
        p21 = &p15->field_40;
    } else {
        p19 = &p15->field_30;
        p20 = &p15->field_38;
        p21 = &p15->field_40;
    }
    Unk_be9000_Local80_0_28* p22 = p15->field_28;
    *p19 = p14;
    *p20 = 0x80;
    *p21 = 0x10;
    u64 v7 = p22->field_8;
    Unk_be9000_Self** p23;
    if (v7 != 0) {
        memset(p22, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<Unk_be9000_Self**>(p22->field_20));
        p23 = reinterpret_cast<Unk_be9000_Self**>(p22->field_20);
    } else {
        p23 = reinterpret_cast<Unk_be9000_Self**>(p22->field_20);
    }
    *p23 = self;
    p22->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9d90));
    p22->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9e60_update));
    p22->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9e70_set));
    p22->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9e80_set));
    Unk_be9000_Self_340_68* p24 = p2->field_68;
    Unk_be9000_Self_340_68* p25 = p2->field_70;
    if (p24 < p25) {
        u64 v8 = p2->field_78;
        {
            Unk_2771620_Scope s3(reinterpret_cast<void*>(v8));
            Unk_be9000_Local80_0* p26 = l0.field_0;
            l0.field_0 = nullptr;
            p24->field_0 = p26;
            reinterpret_cast<Unk_Owner*>(p24)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        }
        Unk_be9000_Self_340_68* p27 = p2->field_68;
        p2->field_68 = p27 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            p2->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_be9000_Local80_0* p28 = l0.field_0;
    l0.field_0 = nullptr;
    if (p28 != nullptr) {
        Unk_be9000_Local80_0_28* p29 = p28->field_28;
        p28->field_28 = nullptr;
        if (p29 != nullptr) {
            u64 v9 = p29->field_8;
            if (v9 != 0) {
                Unk_be9000_Self** p30 = reinterpret_cast<Unk_be9000_Self**>(p29->field_20);
                memset(p29, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v9)(p30);
            }
            Unk_be9000_Local80_8* p31 = p28->field_30;
            u64 v10 = p28->field_38;
            u64 v11 = p28->field_40;
            p31->vf3(p29, v10, v11);
        }
        Unk_be9000_Local80_0_8* p32 = p28->field_8;
        p28->field_8 = nullptr;
        if (p32 != nullptr) {
            u64 v12 = p32->field_8;
            if (v12 != 0) {
                Unk_be9000_Self** p33 = reinterpret_cast<Unk_be9000_Self**>(p32->field_20);
                memset(p32, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v12)(p33);
            }
            Unk_be9000_Local80_8* p34 = p28->field_10;
            u64 v13 = p28->field_18;
            u64 v14 = p28->field_20;
            p34->vf3(p32, v13, v14);
        }
        Unk_be9000_Local80_8* p35 = l0.field_8;
        u64 v15 = l0.field_10;
        u64 v16 = l0.field_18;
        p35->vf3(p28, v15, v16);
    }
    reinterpret_cast<Unk_be9000_Self_340_48*>(&p2->field_48)->vf3();
    u64 v17 = self->field_c8;
    Unk_be9000_Self** p36;
    if (v17 != 0) {
        memset(&self->field_c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v17)(reinterpret_cast<Unk_be9000_Self**>(self->field_e0));
        p36 = reinterpret_cast<Unk_be9000_Self**>(self->field_e0);
    } else {
        p36 = reinterpret_cast<Unk_be9000_Self**>(self->field_e0);
    }
    *p36 = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9e90));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9f50_update));
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9f60_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9f70_set));
    u64 v18 = self->field_148;
    Unk_be9000_Self** p37;
    if (v18 != 0) {
        memset(&self->field_140, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v18)(
            reinterpret_cast<Unk_be9000_Self**>(self->field_160));
        p37 = reinterpret_cast<Unk_be9000_Self**>(self->field_160);
    } else {
        p37 = reinterpret_cast<Unk_be9000_Self**>(self->field_160);
    }
    *p37 = self;
    self->field_140 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be9f80));
    self->field_148 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea010_update));
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea020_set));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea030_set));
    u64 v19 = self->field_1c8;
    Unk_be9000_Self** p38;
    if (v19 != 0) {
        memset(&self->field_1c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(
            reinterpret_cast<Unk_be9000_Self**>(self->field_1e0));
        p38 = reinterpret_cast<Unk_be9000_Self**>(self->field_1e0);
    } else {
        p38 = reinterpret_cast<Unk_be9000_Self**>(self->field_1e0);
    }
    *p38 = self;
    self->field_1c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea040));
    self->field_1c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea250_update));
    self->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea260_set));
    self->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea270_set));
    u64 v20 = self->field_248;
    Unk_be9000_Self** p39;
    if (v20 != 0) {
        memset(&self->field_240, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v20)(
            reinterpret_cast<Unk_be9000_Self**>(self->field_260));
        p39 = reinterpret_cast<Unk_be9000_Self**>(self->field_260);
    } else {
        p39 = reinterpret_cast<Unk_be9000_Self**>(self->field_260);
    }
    *p39 = self;
    self->field_240 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea280));
    self->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea330_update));
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea340_set));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea350_set));
    u64 v21 = self->field_2c8;
    Unk_be9000_Self** p40;
    if (v21 != 0) {
        memset(&self->field_2c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v21)(
            reinterpret_cast<Unk_be9000_Self**>(self->field_2e0));
        p40 = reinterpret_cast<Unk_be9000_Self**>(self->field_2e0);
    } else {
        p40 = reinterpret_cast<Unk_be9000_Self**>(self->field_2e0);
    }
    *p40 = self;
    self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea360));
    self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea390_update));
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea3a0_set));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bea3b0_set));
    return true;
}

// 0x7100c147c0
bool Unk_c147c0(void* a0) {
    Unk_c147c0_Self* self = static_cast<Unk_c147c0_Self*>(a0);
    Unk_ea7620(Unk_24ba608->field_390, self->field_348, self->field_8);
    Unk_c147c0_Self_340* p0 = self->field_340;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c147c0_Self_340_48*>(&p0->field_48)->vf2();
    }
    Unk_c147c0_Local80_8* p1 = p0->field_8;
    Unk_c147c0_Local80_0* r0 = p1->vf2(0x48, 8);
    Unk_c147c0_Local80 l0;
    {
        Unk_2771620_Scope s0(p1);
        *reinterpret_cast<u64*>(r0) = 0;
        r0->field_38 = 0;
        r0->field_40 = 0;
        memset(&r0->field_8, 0, 0x30);
        l0.field_0 = r0;
        l0.field_8 = p1;
        l0.field_10 = 0x48;
        l0.field_18 = 8;
    }
    r0->field_0 = false;
    Unk_c147c0_Local80_8* p2 = p0->field_8;
    Unk_c147c0_Local80_0_8* r1 = reinterpret_cast<Unk_c147c0_Local80_0_8*>(p2->vf2(0x80, 0x10));
    {
        Unk_2771620_Scope s1(p2);
        memset(r1, 0, 0x80);
    }
    Unk_c147c0_Local80_0* p3 = l0.field_0;
    Unk_c147c0_Local80_0_8* p4 = p3->field_8;
    p3->field_8 = r1;
    u64* p6;
    if (p4 != nullptr) {
        u64 v0 = p4->field_8;
        if (v0 != 0) {
            memset(p4, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p4->field_20);
        }
        u64 v1 = p3->field_20;
        Unk_c147c0_Local80_8* p5 = p3->field_10;
        p5->vf3(p4, p3->field_18, v1);
        p6 = &p3->field_20;
    } else {
        p6 = &p3->field_20;
    }
    Unk_c147c0_Local80_0_8* p7 = p3->field_8;
    *&p3->field_10 = p2;
    *&p3->field_18 = 0x80;
    *p6 = 0x10;
    u64 v2 = p7->field_8;
    if (v2 != 0) {
        memset(p7, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p7->field_20);
    }
    p7->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14ef0));
    p7->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f10_update));
    p7->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f20_update));
    p7->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f30_update));
    Unk_c147c0_Local80_8* p8 = p0->field_8;
    Unk_c147c0_Local80_0_28* r2 = reinterpret_cast<Unk_c147c0_Local80_0_28*>(p8->vf2(0x80, 0x10));
    {
        Unk_2771620_Scope s2(p8);
        memset(r2, 0, 0x80);
    }
    Unk_c147c0_Local80_0* p9 = l0.field_0;
    Unk_c147c0_Local80_0_28* p10 = p9->field_28;
    p9->field_28 = r2;
    u64* p12;
    if (p10 != nullptr) {
        u64 v3 = p10->field_8;
        if (v3 != 0) {
            memset(p10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p10->field_20);
        }
        u64 v4 = p9->field_40;
        Unk_c147c0_Local80_8* p11 = p9->field_30;
        p11->vf3(p10, p9->field_38, v4);
        p12 = &p9->field_40;
    } else {
        p12 = &p9->field_40;
    }
    Unk_c147c0_Local80_0_28* p13 = p9->field_28;
    *&p9->field_30 = p8;
    *&p9->field_38 = 0x80;
    *p12 = 0x10;
    u64 v5 = p13->field_8;
    if (v5 != 0) {
        memset(p13, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v5)(p13->field_20);
    }
    p13->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f40_update));
    p13->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f50_update));
    p13->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f60_update));
    p13->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f70_update));
    Unk_c147c0_Self_340_68* p14 = p0->field_68;
    if (p14 < p0->field_70) {
        {
            Unk_2771620_Scope s3(reinterpret_cast<void*>(p0->field_78));
            Unk_c147c0_Local80_0* p15 = l0.field_0;
            l0.field_0 = nullptr;
            p14->field_0 = p15;
            reinterpret_cast<Unk_Owner*>(p14)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        }
        ++p0->field_68;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            p0->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c147c0_Local80_0* p16 = l0.field_0;
    l0.field_0 = nullptr;
    if (p16 != nullptr) {
        Unk_c147c0_Local80_0_28* p17 = p16->field_28;
        p16->field_28 = nullptr;
        if (p17 != nullptr) {
            u64 v6 = p17->field_8;
            if (v6 != 0) {
                memset(p17, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v6)(p17->field_20);
            }
            Unk_c147c0_Local80_8* p18 = p16->field_30;
            p18->vf3(p17, p16->field_38, p16->field_40);
        }
        Unk_c147c0_Local80_0_8* p19 = p16->field_8;
        p16->field_8 = nullptr;
        if (p19 != nullptr) {
            u64 v7 = p19->field_8;
            if (v7 != 0) {
                memset(p19, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v7)(p19->field_20);
            }
            Unk_c147c0_Local80_8* p20 = p16->field_10;
            p20->vf3(p19, p16->field_18, p16->field_20);
        }
        Unk_c147c0_Local80_8* p21 = l0.field_8;
        p21->vf3(p16, l0.field_10, l0.field_18);
    }
    reinterpret_cast<Unk_c147c0_Self_340_48*>(&p0->field_48)->vf3();
    u64 v8 = self->field_c8;
    if (v8 != 0) {
        memset(&self->field_c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(reinterpret_cast<Unk_c147c0_Self**>(self->field_e0));
    }
    *reinterpret_cast<Unk_c147c0_Self**>(self->field_e0) = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14f80));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14fd0_update));
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14fe0_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14ff0_set));
    u64 v9 = self->field_248;
    if (v9 != 0) {
        memset(&self->field_240, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v9)(reinterpret_cast<Unk_c147c0_Self**>(self->field_260));
    }
    *reinterpret_cast<Unk_c147c0_Self**>(self->field_260) = self;
    self->field_240 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c15000));
    self->field_248 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c15050_update));
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c15060_set));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c15070_set));
    u64 v10 = self->field_2c8;
    if (v10 != 0) {
        memset(&self->field_2c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v10)(
            reinterpret_cast<Unk_c147c0_Self**>(self->field_2e0));
    }
    *reinterpret_cast<Unk_c147c0_Self**>(self->field_2e0) = self;
    self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c15080));
    self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c150d0_update));
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c150e0_set));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c150f0_set));
    return true;
}

// 0x7100c18e70
float32x4_t Unk_c18e70(Unk_23a0708* a0, s32 a1) {
    f32 v0;
    {
        Unk_c18e70_Local50 l0 = Unk_670830(a0);
        v0 = l0.field_4;
    }
    f32 v2;
    f32 v4;
    if (a1 == 0) {
        f32 v1;
        {
            Unk_c18e70_Local50 l1 = Unk_670830(a0);
            v1 = l1.field_8;
        }
        v2 = v1;
        f32 v3 = v2 + v0;
        v4 = v3;
        return vsetq_lane_f32(v4, vdupq_n_f32(0.0f), 1);
    }
    if (a1 != 1) {
        v4 = 0.0f;
    } else {
        Unk_c18e70_Local50 l2 = Unk_670830(a0);
        v2 = l2.field_c;
        f32 v5 = v2 + v0;
        v4 = v5;
    }
    return vsetq_lane_f32(v4, vdupq_n_f32(0.0f), 1);
}
