// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_13f7760;
struct Unk_13faf90;
template <typename>
struct Unk_239a418_Ref2;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_2433b70_0 {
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
    u8 _8[0x40];
};
struct Unk_2433b70_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2433b70_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2433b70 : Unk_2433b70_0, Unk_2433b70_48, Unk_2433b70_50 {
    void vf0();
    Unk_2433b70(void*, u32, u32);
    u8 _58[0x318];
};
struct Unk_2436f28 : Unk_2433b70 {
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    void vf0();
    Unk_2436f28(void*, void*, u32);
    u8 field_370[0x40];
    u64 field_3b0;
    u8 _3b8[0x8];
    u8 field_3c0[0x18];
    u64 field_3d8;
    u64 field_3e0;
    u32 field_3e8;
    u8 _3ec[0x4];
    u8 field_3f0[0x18];
    u64 field_408;
    u64 field_410;
    u32 field_418;
    u8 _41c[0x4];
    bool field_420;
    u8 _421[0x7];
    u8 field_428[0x18];
    u64 field_440;
    u64 field_448;
    u32 field_450;
    u8 _454[0x4];
    bool field_458;
    u8 _459[0x7];
    u64 field_460;
    u8 field_468[0x38];
    u64 field_4a0;
    bool field_4a8;
    u8 _4a9[0x7];
    u64 field_4b0;
    bool field_4b8;
    u8 _4b9[0x7];
    u8 field_4c0[0x10];
    u64 field_4d0;
    u64 field_4d8;
    u32 field_4e0;
    u8 _4e4[0x4];
    u64 field_4e8;
    u64 field_4f0;
    u64 field_4f8;
    u32 field_500;
    u8 _504[0x4];
    u64 field_508;
    u32 field_510;
    u8 _514[0x4];
    u8 field_518[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2436f28, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_518, 0x518);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_13faf90>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_13faf90>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_13faf90>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_13faf90>>> {
    void rehash(u64);
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;

// 0x71013f75a0
Unk_2436f28::Unk_2436f28(void* a0, void* a1, u32 a2) : Unk_2433b70(a0, 1, a2) {
    field_3b0 = 0;
    memset(
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>>*>(
            field_3c0),
        0, 0x18);
    memset(field_370, 0, 0x18);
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
    field_3d8 = v3;
    field_3e0 = 0;
    std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>>*>(
            field_3c0);
    field_3e8 = 0;
    std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>>* p1 =
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>>*>(
            field_3f0);
    memset(
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_13f7760>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13f7760>>>*>(
            field_3f0),
        0, 0x18);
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
    field_408 = v7;
    field_410 = 0;
    field_418 = 0;
    field_420 = false;
    memset(field_428, 0, 0x18);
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
    field_440 = v11;
    std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_13faf90>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_13faf90>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_13faf90>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_13faf90>>>* p2 =
        reinterpret_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_13faf90>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_13faf90>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_13faf90>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_13faf90>>>*>(field_4c0);
    field_448 = 0;
    field_450 = 0;
    field_458 = false;
    field_460 = reinterpret_cast<u64>(a1);
    field_4a0 = 0;
    field_4a8 = false;
    field_4b0 = 0;
    field_4b8 = false;
    memset(reinterpret_cast<std::__1::__hash_table<
               std::__1::__hash_value_type<u64, Unk_13faf90>,
               std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_13faf90>,
                                                std::__1::hash<u64>, true>,
               std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_13faf90>,
                                               std::__1::equal_to<u64>, true>,
               Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_13faf90>>>*>(field_4c0),
           0, 0x10);
    memset(field_468, 0, 0x18);
    field_4d0 = reinterpret_cast<u64>(a0);
    field_4d8 = 0;
    field_4e0 = 0;
    field_4e8 = 0;
    field_4f0 = reinterpret_cast<u64>(a0);
    field_4f8 = 0;
    field_500 = 0;
    field_508 = 0;
    field_510 = 0x3f800000;
    memset(field_518, 0, 0x20);
    p2->rehash(2);
    p0->reserve(0x40);
    p1->reserve(4);
}
