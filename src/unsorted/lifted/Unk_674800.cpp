// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_674820_Self;
struct Unk_674820_String;
struct Unk_675600_Self;
struct Unk_675720;
struct Unk_675be0;
struct Unk_675ea0_Self;
struct Unk_676190_Info;
struct Unk_6769a0;
struct Unk_676c60_Self;
struct Unk_677330;
struct Unk_678520;
struct Unk_6788f0;
template <typename, u64>
struct Unk_2771620_AlignedAllocator;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename>
struct __hash_table;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct __hash_value_type;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, bool>
struct __unordered_map_equal;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, bool>
struct __unordered_map_hasher;
}
}  // namespace std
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
struct Unk_674b60_Self_80 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual u32 vf35(u64, u64, u64);
    virtual void vf36();
    virtual u32 vf37(u64, u64, void*, void*);
};
struct Unk_674b60_Self_20;
struct Unk_674b60_Self {
    u64 _0[0x4];
    Unk_674b60_Self_20* field_20;
    u8 _28[0x58];
    Unk_674b60_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_674b60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_674b60_Self, field_80, 0x80);
struct Unk_674b60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_674b60_Arg1, field_8, 0x8);
struct Unk_674b60_Self_20 {
    u64 _0[0x35];
    u8 field_1a8[0x58];
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_674b60_Self_20, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_674b60_Self_20, field_200, 0x200);
struct Unk_6755b0_Self_80 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(u32, u32, u32);
};
struct Unk_6755b0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x58];
    Unk_6755b0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6755b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6755b0_Self, field_80, 0x80);
struct Unk_675720_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_675720_Self, field_20, 0x20);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_678520>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_678520>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_678520>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>> {
    void rehash(u64);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    f32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    f32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    u8 _f4[0x4];
    u64 field_f8;
    f32 field_100;
    u8 _104[0x4];
    u32 field_108;
    u8 _10c[0x4];
    u8 field_110[0x20];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u32 field_150;
    u8 _154[0x4];
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u32 field_170;
    u8 _174[0x4];
    u64 field_178;
    f32 field_180;
    u8 _184[0x4];
    u8 field_188[0x20];
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u32 field_1c8;
    u8 _1cc[0x4];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u32 field_1e8;
    u8 _1ec[0x4];
    u64 field_1f0;
    f32 field_1f8;
    u8 _1fc[0x4];
    u8 field_200[0x20];
    u8 field_220[0x10];
    u64 field_230;
    u64 field_238;
    u32 field_240;
    u8 _244[0x4];
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u32 field_260;
    u8 _264[0x4];
    u64 field_268;
    f32 field_270;
    u8 _274[0x4];
    u8 field_278[0x10];
    u64 field_288;
    u64 field_290;
    u32 field_298;
    u8 _29c[0x4];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u32 field_2b8;
    u8 _2bc[0x4];
    u64 field_2c0;
    f32 field_2c8;
    u8 _2cc[0x4];
    u8 field_2d0[0x8];
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_6788f0>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_6788f0>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_6788f0>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6788f0>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_6769a0>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_6769a0>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_6769a0>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6769a0>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u32, Unk_677330>,
    std::__1::__unordered_map_hasher<u32,
                                     std::__1::__hash_value_type<u32, Unk_677330>,
                                     std::__1::hash<u32>,
                                     true>,
    std::__1::__unordered_map_equal<u32,
                                    std::__1::__hash_value_type<u32, Unk_677330>,
                                    std::__1::equal_to<u32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_677330>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_675be0>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_675be0>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_675be0>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>> {
    void rehash(u64);
};
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<Unk_674820_String, u32>,
    std::__1::__unordered_map_hasher<Unk_674820_String,
                                     std::__1::__hash_value_type<Unk_674820_String, u32>,
                                     std::__1::hash<Unk_674820_String>,
                                     true>,
    std::__1::__unordered_map_equal<Unk_674820_String,
                                    std::__1::__hash_value_type<Unk_674820_String, u32>,
                                    std::__1::equal_to<Unk_674820_String>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<Unk_674820_String, u32>>> {
    void rehash(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
void Unk_675ea0(Unk_675ea0_Self*, u32, u64, u32);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_674c30_call(u32, u64, u32, u64, void*) __attribute__((visibility("hidden")));
void Unk_674c50(Unk_674820_Self*, const Unk_676190_Info&, u64, u64);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_676c60(Unk_676c60_Self*, u32, u64, u32);
u32 Unk_675600(Unk_675600_Self*, u32);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;

// 0x7100674800
void Unk_674800_call(u32 a0, u64 a1, u32 a2, u64, void* a4) {
    if (a4 == nullptr) {
        return;
    }
    Unk_675ea0(static_cast<Unk_675ea0_Self*>(a4), a0, a1, a2);
}

// 0x7100674b60
bool Unk_674b60(void* a0, void* a1, bool a2, u64 a3, u64 a4) {
    Unk_674b60_Self* self = static_cast<Unk_674b60_Self*>(a0);
    Unk_674b60_Arg1* p1_ = static_cast<Unk_674b60_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u32 v1;
    if (a2) {
        Unk_674b60_Self_20* p0 = self->field_20;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_200));
        u32 r0 = self->field_80->vf37(v0, 0, reinterpret_cast<void*>(&Unk_674c30_call),
                                      self->field_20->field_1a8);
        if (a3 != 0 && r0 == 1) {
            Unk_674c50(reinterpret_cast<Unk_674820_Self*>(self->field_20),
                       *reinterpret_cast<Unk_676190_Info*>(p1_), a3, a4);
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_200));
        v1 = r0;
    } else {
        v1 = self->field_80->vf35(v0, 0, 0);
    }
    return v1 == 1;
}

// 0x7100674c30
void Unk_674c30_call(u32 a0, u64 a1, u32 a2, u64, void* a4) {
    if (a4 == nullptr) {
        return;
    }
    Unk_676c60(static_cast<Unk_676c60_Self*>(a4), a0, a1, a2);
}

// 0x71006755b0
u32 Unk_6755b0(void* a0, u32 a1) {
    Unk_6755b0_Self* self = static_cast<Unk_6755b0_Self*>(a0);
    void* p0 = self->field_20;
    if (p0 == nullptr) {
        return 0;
    }
    u32 r0 = Unk_675600(static_cast<Unk_675600_Self*>(p0), a1);
    if (r0 != 0) {
        self->field_80->vf26(r0, 0, 4);
        return 1;
    }
    return r0;
}

// 0x7100675720
bool Unk_675720_call(const Unk_675720* a0, u64 a1) {
    Unk_675720_Self* self = reinterpret_cast<Unk_675720_Self*>(const_cast<Unk_675720*>(a0));
    void* p0 = self->field_20;
    if (p0 == nullptr) {
        return false;
    }
    u32 v0 = Unk_675600(static_cast<Unk_675600_Self*>(p0), static_cast<u32>(a1)) != 0;
    return v0 != 0;
}

// 0x71006798d0
void Unk_6798d0(void* a0, u64 a1) {
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_10 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_18 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_20 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_28 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_30 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_38 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_40 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_48 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_50 = 1.0f;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_58 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_60 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_68 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_70 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_78 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_80 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_88 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_90 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_98 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_a0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_a8 = 1.0f;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_b0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_b8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_c0 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_c8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_d0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_d8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_e0 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_e8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_f0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_f8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_100 = 1.0f;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_108 = 0;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_110),
        false, 0);
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            4096.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_50)));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_58)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            4096.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_a8)));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_6788f0>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_6788f0>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_6788f0>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6788f0>>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_b0)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            4096.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_100)));
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_130 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_138 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_140 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_148 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_150 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_158 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_160 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_168 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_170 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_178 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_180 = 1.0f;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_188),
        false, 0);
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_6769a0>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_6769a0>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_6769a0>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_6769a0>>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_130)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            1024.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_180)));
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1a8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1b0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1b8 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1c0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1c8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1d0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1d8 = a1;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1e0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1e8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1f0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_1f8 = 1.0f;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_200),
        false, 0);
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_677330>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_677330>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_677330>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u32, Unk_677330>>>*>(
        &static_cast<std::__1::__hash_table<
             std::__1::__hash_value_type<u32, Unk_678520>,
             std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                              std::__1::hash<u32>, true>,
             std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::equal_to<u32>, true>,
             Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
             ->field_1a8)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            1024.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_1f8)));
    memset(
        reinterpret_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<Unk_674820_String, u32>,
            std::__1::__unordered_map_hasher<Unk_674820_String,
                                             std::__1::__hash_value_type<Unk_674820_String, u32>,
                                             std::__1::hash<Unk_674820_String>, true>,
            std::__1::__unordered_map_equal<Unk_674820_String,
                                            std::__1::__hash_value_type<Unk_674820_String, u32>,
                                            std::__1::equal_to<Unk_674820_String>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<Unk_674820_String, u32>>>*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_220),
        0, 0x10);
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
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_230 = v3;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_238 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_240 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_248 = 0;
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
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_250 = v7;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_258 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_260 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_268 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_270 = 1.0f;
    memset(
        reinterpret_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_675be0>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>>*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_278),
        0, 0x10);
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_288 = v11;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_290 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_298 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2a0 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2a8 = v15;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2b0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2b8 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2c0 = 0;
    static_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u32, Unk_678520>,
        std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                         std::__1::hash<u32>, true>,
        std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                        std::__1::equal_to<u32>, true>,
        Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
        ->field_2c8 = 1.0f;
    nn::os::InitializeMutex(
        reinterpret_cast<nn::os::MutexType*>(
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_2d0),
        false, 0);
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_675be0>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_675be0>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_675be0>>>*>(
        static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u32, Unk_678520>,
            std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::hash<u32>, true>,
            std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                            std::__1::equal_to<u32>, true>,
            Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
            ->field_278)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            1024.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_2c8)));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<Unk_674820_String, u32>,
        std::__1::__unordered_map_hasher<Unk_674820_String,
                                         std::__1::__hash_value_type<Unk_674820_String, u32>,
                                         std::__1::hash<Unk_674820_String>, true>,
        std::__1::__unordered_map_equal<Unk_674820_String,
                                        std::__1::__hash_value_type<Unk_674820_String, u32>,
                                        std::__1::equal_to<Unk_674820_String>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<Unk_674820_String, u32>>>*>(
        static_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u32, Unk_678520>,
            std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                             std::__1::hash<u32>, true>,
            std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                            std::__1::equal_to<u32>, true>,
            Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(a0)
            ->field_220)
        ->rehash(static_cast<u64>(__builtin_ceilf(
            64.0f /
            static_cast<std::__1::__hash_table<
                std::__1::__hash_value_type<u32, Unk_678520>,
                std::__1::__unordered_map_hasher<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                 std::__1::hash<u32>, true>,
                std::__1::__unordered_map_equal<u32, std::__1::__hash_value_type<u32, Unk_678520>,
                                                std::__1::equal_to<u32>, true>,
                Unk_2771620_AlignedAllocator<std::__1::__hash_value_type<u32, Unk_678520>, 4ul>>*>(
                a0)
                ->field_270)));
}
