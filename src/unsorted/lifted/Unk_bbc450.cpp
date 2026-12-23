// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14a8be0;
struct Unk_14a9580;
struct Unk_239a360_Weak;
struct Unk_27771c8;
struct Unk_59b090;
struct Unk_59b0c0;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_59b170;
struct Unk_59b1a0;
struct Unk_59b1f0;
struct Unk_59b200;
struct Unk_bc6eb0;
struct Unk_bc7280;
struct Unk_c5a8d0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_239a418_Type;
struct Unk_239a418_Handle;
struct Unk_bbc450_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x68];
    Unk_239a418_Handle* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbc450_Self_68_60, field_70, 0x70);
struct Unk_ba3800_Result_98;
struct Unk_23d2c28 {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x24];
    u8 field_90;
    u8 _91[0x7];
    Unk_ba3800_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_98, 0x98);
struct Unk_ba3800_Result_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbc450_Local2998 {
    u8 field_0;
    u8 field_1[0x2957];
};
PKMN_OFFSET_ASSERT(Unk_bbc450_Local2998, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc450_Local2998, field_1, 0x1);
struct Unk_bbc450_Self_68;
struct Unk_bbc450_Self {
    u64 _0[0xd];
    Unk_bbc450_Self_68* field_68;
    u8 _70[0x120];
    u32 field_190;
    u8 _194[0x4];
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_bbc450_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbc450_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbc450_Self, field_198, 0x198);
struct Unk_bbc450_Self_68 {
    u64 _0[0xc];
    Unk_bbc450_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbc450_Self_68, field_60, 0x60);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_ba3800_Result_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ba3800_Result_98, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_bc8500_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc8500_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc8500_Arg1_0;
struct Unk_bc8500_Self {
    Unk_bc8500_Self_0* field_0;
    u8 _8[0x38];
    Unk_bc8500_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bc8500_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bc8500_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bc8500_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc8500_Self, field_50, 0x50);
struct Unk_bc8500_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc8500_Arg1_0, field_48, 0x48);
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    u64* operator[](const s32&);
};
struct Unk_bcaef0_Self {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bcaef0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bcaef0_Self, field_90, 0x90);
struct Unk_23d9690 {
    Unk_23d9690() {}
    Unk_23d9690(const Unk_23d9690&);
};
struct Unk_bcaef0_S1 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcaef0_S1, field_f8, 0xf8);
struct Unk_bcaef0_S0 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bcaef0_S0, field_f8, 0xf8);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x1a];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
struct Unk_bd82c0_Self_0 {
    u64 _0[0x69];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bd82c0_Self_0, field_348, 0x348);
struct Unk_bd9da0_Self_0 {
    u64 _0[0x6e];
    float32x4_t field_370;
};
PKMN_OFFSET_ASSERT(Unk_bd9da0_Self_0, field_370, 0x370);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_23d6678 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23d6678();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23d6678, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23d6678, field_b8, 0xb8);
struct Unk_be9e90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_be9e90_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x2e0];
    u32 field_378;
    u32 field_37c;
    u8 _380[0x2];
    bool field_382;
};
PKMN_OFFSET_ASSERT(Unk_be9e90_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be9e90_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_be9e90_Self_0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_be9e90_Self_0, field_382, 0x382);
struct Unk_be9e90_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be9e90_S0, field_48, 0x48);
struct Unk_bf15c0_Self_490;
struct Unk_bf15c0_Self {
    u64 _0[0x92];
    Unk_bf15c0_Self_490* field_490;
    u8 _498[0x18];
    float32x4_t field_4b0;
    float32x4_t field_4c0;
    f32 field_4d0;
    u8 _4d4[0xc];
    float32x4_t field_4e0;
    f32 field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self, field_4f0, 0x4f0);
struct Unk_bf15c0_Self_490_1a8_a0;
struct Unk_bf15c0_Self_490_1a8 {
    u64 _0[0x14];
    Unk_bf15c0_Self_490_1a8_a0* field_a0;
    u8 _a8[0x38];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self_490_1a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self_490_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self_490_1a8, field_f0, 0xf0);
struct Unk_bf15c0_Self_490_1a8_a0 {
    u64 _0[0x1a];
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self_490_1a8_a0, field_d0, 0xd0);
struct Unk_bf15c0_Self_490 {
    u64 _0[0x35];
    Unk_bf15c0_Self_490_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_bf15c0_Self_490, field_1a8, 0x1a8);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_c02310_Self_370;
struct Unk_c02310_Return {
    Unk_c02310_Return() {}
    Unk_c02310_Return(const Unk_c02310_Return&);
    Unk_c02310_Self_370* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c02310_Return, field_0, 0x0);
struct Unk_c02310_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c02310_Self {
    u64 _0[0x6e];
    Unk_c02310_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_c02310_Self, field_370, 0x370);
struct Unk_c02310_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c02310_Self_370, field_48, 0x48);
struct Unk_bc2290_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bc2290_Result_0** operator[](const s32&);
};
struct Unk_bc2290_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23982a8;
struct Unk_c06800_Local50_18;
struct Unk_c06800_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c06800_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c06800_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c06800_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c06800_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c06800_Local50, field_18, 0x18);
struct Unk_c06800_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c06800_Local28, field_0, 0x0);
struct Unk_c06800_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c06800_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c06800_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c06800_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c06800_Self_0, field_348, 0x348);
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_c06800_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c06800_Local50_18, field_48, 0x48);
struct Unk_c06800_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c06800_S0, field_a0, 0xa0);
struct Unk_c075d0_Local50_18;
struct Unk_c075d0_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c075d0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50, field_18, 0x18);
struct Unk_c075d0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Local28, field_0, 0x0);
struct Unk_c075d0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c075d0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348[0x20];
    u32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c075d0_Self_0, field_368, 0x368);
struct Unk_c075d0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c075d0_Local50_18, field_48, 0x48);
struct Unk_c075d0_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c075d0_S0, field_a0, 0xa0);
struct Unk_c07f30_Local50_18;
struct Unk_c07f30_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c07f30_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c07f30_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c07f30_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c07f30_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c07f30_Local50, field_18, 0x18);
struct Unk_c07f30_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c07f30_Local28, field_0, 0x0);
struct Unk_c07f30_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c07f30_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348[0x20];
    bool field_368;
};
PKMN_OFFSET_ASSERT(Unk_c07f30_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c07f30_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c07f30_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c07f30_Self_0, field_368, 0x368);
struct Unk_c07f30_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c07f30_Local50_18, field_48, 0x48);
struct Unk_c07f30_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c07f30_S0, field_a0, 0xa0);
struct Unk_c08530_Local50_18;
struct Unk_c08530_Local50 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c08530_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c08530_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c08530_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c08530_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c08530_Local50, field_18, 0x18);
struct Unk_c08530_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c08530_Local28, field_0, 0x0);
struct Unk_c08530_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c08530_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2b0];
    u8 field_348[0x20];
    f32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_c08530_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c08530_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c08530_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c08530_Self_0, field_368, 0x368);
struct Unk_c08530_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c08530_Local50_18, field_48, 0x48);
struct Unk_c08530_S0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c08530_S0, field_a0, 0xa0);
struct Unk_c086a0_Local48_18;
struct Unk_c086a0_Local48 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c086a0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c086a0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c086a0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c086a0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c086a0_Local48, field_18, 0x18);
struct Unk_c086a0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c086a0_Self_0 {
    u64 _0[0x69];
    u8 field_348[0x20];
    f32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_c086a0_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c086a0_Self_0, field_368, 0x368);
struct Unk_c086a0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c086a0_Local48_18, field_48, 0x48);
struct Unk_c17ed0_Self_778;
struct Unk_c17ed0_Self_780;
struct Unk_c17ed0_Self {
    u64 _0[0xe7];
    u64 field_738;
    u8 _740[0x18];
    u64 field_758;
    u8 _760[0x18];
    Unk_c17ed0_Self_778* field_778;
    Unk_c17ed0_Self_780* field_780;
    u32 field_788;
    u8 field_78c;
};
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self, field_78c, 0x78c);
struct Unk_c17ed0_Self_780_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c17ed0_Self_778_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27d91a8_Data_0_8 {
    virtual void vf0();
};
struct Unk_27d91a8_Data_0_10;
struct Unk_27d91a8_Data_0_28;
struct Unk_27d91a8_Data_0_30;
struct Unk_27d91a8_Data_0 {
    u64 _0[0x1];
    Unk_27d91a8_Data_0_8* field_8;
    Unk_27d91a8_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_27d91a8_Data_0_28* field_28;
    Unk_27d91a8_Data_0_30* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27d91a8_Data_0, field_40, 0x40);
struct Unk_27d91a8_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u64, u64, u64);
};
struct Unk_27d91a8_Data_0_28 {
    virtual void vf0();
};
struct Unk_27d91a8_Data_0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u64, u64, u64);
};
struct Unk_c17ed0_Self_780 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self_780, field_48, 0x48);
struct Unk_c17ed0_Self_778 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c17ed0_Self_778, field_48, 0x48);
struct Unk_c188d0_Self {
    u64 _0[0xf2];
    u8 field_790[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c188d0_Self, field_790, 0x790);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
bool Unk_bbc5a0(void*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138cb20(u64);
void Unk_8dfff0(void*, void*);
bool Unk_138c980(u64);
void Unk_e80580(u64, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_eeb2b0(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u64 Unk_65d700();
void Unk_14a9440(void*, bool, bool);
void Unk_14a8be0_call(const Unk_14a8be0*, u64);
void Unk_14a9580_set(Unk_14a9580*, bool);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b200_call(const Unk_59b200*, u64);
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_59b0c0_call(const Unk_59b0c0*, u64, u32);
u64 Unk_59b170_call(const Unk_59b170*, u64);
void Unk_59b1a0_call(const Unk_59b1a0*, u64, bool);
u64 Unk_59b100_call(const Unk_59b100*, u64);
void Unk_59b130_call(const Unk_59b130*, u64, f32);
Unk_239a418_Ref<void> Unk_be7240(void*);
void Unk_b47270(void*, u64, f32);
void Unk_c5ac90(void*, u32);
void Unk_c178b0(void*, u32);
bool Unk_c545c0(u64, u32);
void Unk_c54640(void*, u32);
void Unk_c5a8d0_set(Unk_c5a8d0*, bool);
void Unk_c5ac60(void*, u32, u32);
extern Unk_27d91a8_Data_0* Unk_27d91a8;
bool Unk_5e3aa0(const Unk_239a360_Weak*);

// 0x7100bbc450
void Unk_bbc450(void* a0) {
    Unk_bbc450_Self* self = static_cast<Unk_bbc450_Self*>(a0);
    Unk_bbc450_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_23d2f58::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_23d2c28* r2 = Unk_60cb50<Unk_23d2c28>(Unk_239a418_Ref<Unk_239a418_Handle>(p0->field_70));
    if (r2 != nullptr && r2->field_90 != 0) {
        Unk_ba3800_Result_98* p3 = r2->field_98;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ba3800_Result_98_48*>(&p3->field_48)->vf2();
        }
        if (Unk_bbc5a0(r2)) {
            Unk_bbc450_Local2998 l0;
            memset(&l0, 0, 0x2955);
            Unk_138cb20(reinterpret_cast<u64>(&l0));
            l0.field_0 = 1;
            Unk_8dfff0(p3, l0.field_1);
            r2->field_68 = Unk_138c980(reinterpret_cast<u64>(&l0)) ? 2 : 1;
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ba3800_Result_98_48*>(&p3->field_48)->vf3();
        }
    }
    Unk_e80580(self->field_198, 1, 1);
    self->field_190 = 9;
}

// 0x7100bc8500
void Unk_bc8500(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_bc8500_Self* self = static_cast<Unk_bc8500_Self*>(a0);
    Unk_bc8500_Arg1_0** p1_ = static_cast<Unk_bc8500_Arg1_0**>(a1);
    Unk_bc8500_Arg1_0** p3_ = static_cast<Unk_bc8500_Arg1_0**>(a3);
    Unk_bc8500_Arg1_0** p5_ = static_cast<Unk_bc8500_Arg1_0**>(a5);
    Unk_bc8500_Arg1_0** p0 = self->field_40;
    Unk_bc8500_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_bc8500_Arg1_0** p1 = p1_;
        Unk_bc8500_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_bc8500_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_bc8500_Arg1_0* p4 = *p2;
            Unk_bc8500_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_bc8500_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_bc8500_Arg1_0* p8 = *p5_;
    *p6 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_bc8500_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v7 = r1->field_80;
    Unk_bc8500_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_bc8500_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_bc8500_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_bc8500_Arg1_0** p16;
        Unk_bc8500_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_bc8500_Arg1_0** p11 = p3_;
            Unk_bc8500_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_bc8500_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_bc8500_Arg1_0* p14 = *p11;
                Unk_bc8500_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_bc8500_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_bc8500_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_bc8500_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100bcaef0
u64 Unk_bcaef0(void* a0, u32 a1) {
    Unk_bcaef0_Self* self = static_cast<Unk_bcaef0_Self*>(a0);
    s32 l0;
    l0 = a1;
    if (static_cast<s32>(a1) >= 0) {
        u64 v0;
        {
            Unk_239a418_Ref<Unk_23d9690> l1 =
                self->field_90 != nullptr
                    ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                    : Unk_239a418_Ref<Unk_23d9690>();
            v0 = *reinterpret_cast<std::__1::unordered_map<
                s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
                Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                      reinterpret_cast<Unk_bcaef0_S0*>(l1.m_ptr)->field_f8)
                      ->operator[](*&l0);
        }
        return v0;
    }
    u64 v1;
    {
        Unk_239a418_Ref<Unk_23d9690> l2 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        v1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  reinterpret_cast<Unk_bcaef0_S1*>(l2.m_ptr)->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(self->field_60));
    }
    return v1;
}

// 0x7100bd82c0
bool Unk_bd82c0(void* a0) {
    Unk_bd82c0_Self_0** self = static_cast<Unk_bd82c0_Self_0**>(a0);
    Unk_bd82c0_Self_0* p0 = *self;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    u32 v0 = p0->field_348;
    void* p2 = p1->field_d0;
    Unk_eeb2b0(p2, v0);
    return true;
}

// 0x7100bd9da0
float32x4_t Unk_bd9da0(void* a0) {
    Unk_bd9da0_Self_0** self = static_cast<Unk_bd9da0_Self_0**>(a0);
    return (*self)->field_370;
}

// 0x7100be7d90
Unk_23d6678::Unk_23d6678() : Unk_239a418() {
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_78 = v3;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_a8 = v7;
    field_b0 = 0;
    field_b8 = 0;
}

// 0x7100be9e90
void Unk_be9e90(void* a0) {
    Unk_be9e90_Self_0** self = static_cast<Unk_be9e90_Self_0**>(a0);
    Unk_be9e90_Self_0* p0 = *self;
    Unk_be9e90_S0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90));
        p1 = reinterpret_cast<Unk_be9e90_S0**>(reinterpret_cast<u8*>(l0.m_ptr) +
                                               0x2c8)[static_cast<u8>(p0->field_378 + 0xe2)];
        if (p1 != nullptr) {
            reinterpret_cast<Unk_be9e90_S1*>(&p1->field_48)->vf2();
        }
    }
    bool v0 = p0->field_382;
    Unk_14a9440(p1, v0, v0);
    Unk_14a8be0_call(reinterpret_cast<const Unk_14a8be0*>(p1), static_cast<u64>(p0->field_37c));
    if (p0->field_37c == 3) {
        Unk_14a9580_set(reinterpret_cast<Unk_14a9580*>(p1), true);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_be9e90_S1*>(&p1->field_48)->vf3();
}

// 0x7100bf15c0
f32 Unk_bf15c0(void* a0, void* a1, void* a2, f32 a3) {
    Unk_bf15c0_Self* self = static_cast<Unk_bf15c0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    reinterpret_cast<Unk_Vector&>(self->field_4b0) = reinterpret_cast<Unk_Vector&>(*p1_);
    reinterpret_cast<Unk_Vector&>(self->field_4c0) = reinterpret_cast<Unk_Vector&>(*p2_);
    f32 v0 = self->field_4f0;
    Unk_bf15c0_Self_490* p0 = self->field_490;
    self->field_4d0 = a3;
    float32x4_t v1 = self->field_4c0;
    float32x4_t v2 = self->field_4e0 + v1 * vdupq_n_f32(v0);
    p0->field_1a8->field_f0 = v2 + (self->field_4b0 - v1) * vdupq_n_f32(v0);
    self->field_490->field_1a8->field_e0 = v2;
    Unk_bf15c0_Self_490_1a8* p1 = self->field_490->field_1a8;
    p1->field_a0->field_d0 = self->field_4d0;
    return a3;
}

// 0x7100bf3b50
Unk_d0c0_String Unk_bf3b50(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100c02310
Unk_c02310_Return Unk_c02310(void* a0) {
    Unk_c02310_Self* self = static_cast<Unk_c02310_Self*>(a0);
    Unk_c02310_Return result;
    Unk_c02310_Self_370* p0 = self->field_370;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c02310_Self_370_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c06800
void Unk_c06800(void* a0) {
    Unk_c06800_Self_0** self = static_cast<Unk_c06800_Self_0**>(a0);
    Unk_c06800_Self_0* p0 = *self;
    Unk_c06800_Local28 l2;
    Unk_bc2290_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                  reinterpret_cast<Unk_c06800_S0*>(l0.m_ptr)->field_a0)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_c06800_Local50 l1;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(p0->field_348));
    l1.field_8 = p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    u64 r1 = Unk_59b1f0_call(reinterpret_cast<const Unk_59b1f0*>(r0), reinterpret_cast<u64>(&l1));
    Unk_c06800_Local50_18* p2 = l1.field_18;
    *reinterpret_cast<u64*>(&l2) = r1;
    u32 v1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c06800_Local50_18_48*>(&p2->field_48)->vf3();
        u8 v0 = l2.field_0;
        l1.field_18 = nullptr;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(r1);
    }
    if (static_cast<u8>(v1) == 0) {
        return;
    }
    Unk_59b200_call(reinterpret_cast<const Unk_59b200*>(r0), reinterpret_cast<u64>(&l2));
}

// 0x7100c075d0
void Unk_c075d0(void* a0) {
    Unk_c075d0_Self_0** self = static_cast<Unk_c075d0_Self_0**>(a0);
    Unk_c075d0_Self_0* p0 = *self;
    Unk_c075d0_Local28 l2;
    Unk_bc2290_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                  reinterpret_cast<Unk_c075d0_S0*>(l0.m_ptr)->field_a0)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_c075d0_Local50 l1;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(p0->field_348));
    l1.field_8 = p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    u64 r1 = Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(r0), reinterpret_cast<u64>(&l1));
    Unk_c075d0_Local50_18* p2 = l1.field_18;
    *reinterpret_cast<u64*>(&l2) = r1;
    u32 v1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c075d0_Local50_18_48*>(&p2->field_48)->vf3();
        u8 v0 = l2.field_0;
        l1.field_18 = nullptr;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(r1);
    }
    if (static_cast<u8>(v1) == 0) {
        return;
    }
    Unk_59b0c0_call(reinterpret_cast<const Unk_59b0c0*>(r0), reinterpret_cast<u64>(&l2),
                    static_cast<u64>(p0->field_368));
}

// 0x7100c07f30
void Unk_c07f30(void* a0) {
    Unk_c07f30_Self_0** self = static_cast<Unk_c07f30_Self_0**>(a0);
    Unk_c07f30_Self_0* p0 = *self;
    Unk_c07f30_Local28 l2;
    Unk_bc2290_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                  reinterpret_cast<Unk_c07f30_S0*>(l0.m_ptr)->field_a0)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_c07f30_Local50 l1;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(p0->field_348));
    l1.field_8 = p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    u64 r1 = Unk_59b170_call(reinterpret_cast<const Unk_59b170*>(r0), reinterpret_cast<u64>(&l1));
    Unk_c07f30_Local50_18* p2 = l1.field_18;
    *reinterpret_cast<u64*>(&l2) = r1;
    u32 v1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c07f30_Local50_18_48*>(&p2->field_48)->vf3();
        u8 v0 = l2.field_0;
        l1.field_18 = nullptr;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(r1);
    }
    if (static_cast<u8>(v1) == 0) {
        return;
    }
    Unk_59b1a0_call(reinterpret_cast<const Unk_59b1a0*>(r0), reinterpret_cast<u64>(&l2),
                    p0->field_368);
}

// 0x7100c08530
void Unk_c08530(void* a0) {
    Unk_c08530_Self_0** self = static_cast<Unk_c08530_Self_0**>(a0);
    Unk_c08530_Self_0* p0 = *self;
    Unk_c08530_Local28 l2;
    Unk_bc2290_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                  reinterpret_cast<Unk_c08530_S0*>(l0.m_ptr)->field_a0)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_c08530_Local50 l1;
    Unk_23982a8* r0 = Unk_59bee0<Unk_23982a8>(reinterpret_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(p0->field_348));
    l1.field_8 = p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    u64 r1 = Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(r0), reinterpret_cast<u64>(&l1));
    Unk_c08530_Local50_18* p2 = l1.field_18;
    *reinterpret_cast<u64*>(&l2) = r1;
    u32 v1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c08530_Local50_18_48*>(&p2->field_48)->vf3();
        u8 v0 = l2.field_0;
        l1.field_18 = nullptr;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(r1);
    }
    if (static_cast<u8>(v1) == 0) {
        return;
    }
    Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(r0), reinterpret_cast<u64>(&l2),
                    p0->field_368);
}

// 0x7100c086a0
void Unk_c086a0(void* a0) {
    Unk_c086a0_Self_0** self = static_cast<Unk_c086a0_Self_0**>(a0);
    Unk_c086a0_Self_0* p0 = *self;
    Unk_239a418_Ref<void> l0 = Unk_be7240(p0);
    void* p1 = l0.m_ptr;
    Unk_c086a0_Local48 l1;
    l1.field_0 = Unk_Hash(reinterpret_cast<const char*>(p0->field_348));
    l1.field_8 = p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    Unk_b47270(p1, reinterpret_cast<u64>(&l1), p0->field_368);
    Unk_c086a0_Local48_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c086a0_Local48_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
        return;
    }
}

// 0x7100c17ed0
u64 Unk_c17ed0(void* a0) {
    Unk_c17ed0_Self* self = static_cast<Unk_c17ed0_Self*>(a0);
    Unk_c5ac90(self->field_780, 5);
    if (self->field_78c != 0) {
        if (self->field_788 == 1) {
            Unk_c178b0(self, 0);
        }
        if (Unk_c545c0(reinterpret_cast<u64>(self->field_780), 1)) {
            Unk_c54640(self->field_780, 1);
        }
    }
    Unk_c5a8d0_set(reinterpret_cast<Unk_c5a8d0*>(self->field_780), true);
    Unk_c5ac60(self->field_780, 0, 1);
    Unk_c5ac60(self->field_780, 4, 1);
    Unk_c5ac60(self->field_780, 1, 1);
    Unk_c5ac60(self->field_780, 2, 1);
    Unk_c5ac60(self->field_780, 3, 1);
    Unk_c17ed0_Self_780* p0 = self->field_780;
    self->field_780 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c17ed0_Self_780_48*>(&p0->field_48)->vf3();
    }
    Unk_c17ed0_Self_778* p1 = self->field_778;
    self->field_778 = nullptr;
    u64 v0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c17ed0_Self_778_48*>(&p1->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = 0;
    }
    u64 v1;
    if (self->field_738 != 0) {
        Unk_27d91a8_Data_0* p2 = Unk_27d91a8;
        p2->field_8->vf0();
        p2->field_8 = nullptr;
        u64 r1 = p2->field_10->vf3(p2->field_18, p2->field_20, 8);
        p2->field_18 = 0;
        p2->field_20 = 0;
        p2->field_10 = nullptr;
        v1 = r1;
    } else {
        v1 = v0;
    }
    if (self->field_758 == 0) {
        return v1;
    }
    Unk_27d91a8_Data_0* p3 = Unk_27d91a8;
    p3->field_28->vf0();
    p3->field_28 = nullptr;
    u64 r2 = p3->field_30->vf3(p3->field_38, p3->field_40, 8);
    p3->field_38 = 0;
    p3->field_40 = 0;
    p3->field_30 = nullptr;
    return r2;
}

// 0x7100c188d0
void* Unk_c188d0(void* a0) {
    Unk_c188d0_Self* self = static_cast<Unk_c188d0_Self*>(a0);
    return Unk_5e3aa0(reinterpret_cast<const Unk_239a360_Weak*>(self->field_790))
               ? static_cast<void*>(self->field_790)
               : nullptr;
}
