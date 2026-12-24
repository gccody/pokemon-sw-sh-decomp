// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_96b680;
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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_24340d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24340d8 : Unk_236d378, Unk_24340d8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_24340d8();
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u8 field_60[0x30];
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
    u8 field_a8[0x28];
    u64 field_d0;
    void* field_d8;
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_24340d8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24340d8, field_f8, 0xf8);
template <>
struct std::__1::__hash_table<
    std::__1::__hash_value_type<u64, Unk_96b680>,
    std::__1::__unordered_map_hasher<u64,
                                     std::__1::__hash_value_type<u64, Unk_96b680>,
                                     std::__1::hash<u64>,
                                     true>,
    std::__1::__unordered_map_equal<u64,
                                    std::__1::__hash_value_type<u64, Unk_96b680>,
                                    std::__1::equal_to<u64>,
                                    true>,
    Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_96b680>>> {
    void rehash(u64);
};
extern u32 Unk_2771620;
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

// 0x71013a7d90
Unk_24340d8::Unk_24340d8() : Unk_236d378() {
    field_50 = 0;
    field_58 = 0;
    new (field_60) Unk_2771620_Vector();
    field_90 = 0;
    field_98 = 0;
    new (field_a0) Unk_2771620_Vector();
    field_d0 = 0;
    field_d8 = Unk_2771620_Current();
    std::__1::__hash_table<
        std::__1::__hash_value_type<u64, Unk_96b680>,
        std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_96b680>,
                                         std::__1::hash<u64>, true>,
        std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_96b680>,
                                        std::__1::equal_to<u64>, true>,
        Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_96b680>>>* p1 =
        reinterpret_cast<std::__1::__hash_table<
            std::__1::__hash_value_type<u64, Unk_96b680>,
            std::__1::__unordered_map_hasher<u64, std::__1::__hash_value_type<u64, Unk_96b680>,
                                             std::__1::hash<u64>, true>,
            std::__1::__unordered_map_equal<u64, std::__1::__hash_value_type<u64, Unk_96b680>,
                                            std::__1::equal_to<u64>, true>,
            Unk_2771620_Allocator<std::__1::__hash_value_type<u64, Unk_96b680>>>*>(field_a8);
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0x3f800000;
    p1->rehash(0x10);
}
