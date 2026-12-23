// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69cd50_Value;
struct Unk_69cfe0_Value;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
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
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<s32, Unk_69cd50_Value>,
    std::__1::__unordered_map_hasher<s32,
                                     std::__1::__hash_value_type<s32, Unk_69cd50_Value>,
                                     std::__1::hash<s32>,
                                     true>,
    std::__1::__unordered_map_equal<s32,
                                    std::__1::__hash_value_type<s32, Unk_69cd50_Value>,
                                    std::__1::equal_to<s32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<s32, Unk_69cd50_Value>>> {
    template <class T0>
    u64 __erase_unique(const T0&);
};
struct Unk_69b060_Arg1 {
    u64 _0[0x17];
    u8 field_b8[0xb0];
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_69b060_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_69b060_Arg1, field_168, 0x168);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<s32, Unk_69cfe0_Value>,
    std::__1::__unordered_map_hasher<s32,
                                     std::__1::__hash_value_type<s32, Unk_69cfe0_Value>,
                                     std::__1::hash<s32>,
                                     true>,
    std::__1::__unordered_map_equal<s32,
                                    std::__1::__hash_value_type<s32, Unk_69cfe0_Value>,
                                    std::__1::equal_to<s32>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<s32, Unk_69cfe0_Value>>> {
    template <class T0>
    u64 __erase_unique(const T0&);
};
struct Unk_69b0b0_Arg1 {
    u64 _0[0x22];
    u8 field_110[0x58];
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_69b0b0_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_69b0b0_Arg1, field_168, 0x168);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x710069b060
void Unk_69b060(u32 a0, void* a1) {
    Unk_69b060_Arg1* p1_ = static_cast<Unk_69b060_Arg1*>(a1);
    s32 l0;
    l0 = a0;
    if (p1_ == nullptr) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1_->field_168));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<s32, Unk_69cd50_Value>,
        std::__1::__unordered_map_hasher<s32, std::__1::__hash_value_type<s32, Unk_69cd50_Value>,
                                         std::__1::hash<s32>, true>,
        std::__1::__unordered_map_equal<s32, std::__1::__hash_value_type<s32, Unk_69cd50_Value>,
                                        std::__1::equal_to<s32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<s32, Unk_69cd50_Value>>>*>(p1_->field_b8)
        ->__erase_unique<s32>(l0);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p1_->field_168));
}

// 0x710069b0b0
void Unk_69b0b0(u32 a0, void* a1) {
    Unk_69b0b0_Arg1* p1_ = static_cast<Unk_69b0b0_Arg1*>(a1);
    s32 l0;
    l0 = a0;
    if (p1_ == nullptr) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1_->field_168));
    reinterpret_cast<std::__1::__hash_table<
        std::__1::__hash_value_type<s32, Unk_69cfe0_Value>,
        std::__1::__unordered_map_hasher<s32, std::__1::__hash_value_type<s32, Unk_69cfe0_Value>,
                                         std::__1::hash<s32>, true>,
        std::__1::__unordered_map_equal<s32, std::__1::__hash_value_type<s32, Unk_69cfe0_Value>,
                                        std::__1::equal_to<s32>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<s32, Unk_69cfe0_Value>>>*>(p1_->field_110)
        ->__erase_unique<s32>(l0);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p1_->field_168));
}
