// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_7c2da0;
struct Unk_c66b10;
struct Unk_c66cc0;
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
template <typename, typename>
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23dcd48 : Unk_236d378 {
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
    void vf0();
    Unk_23dcd48(u64, void*);
    u8 field_44;
    u8 _45[0x3];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x10];
    u64 field_68;
    u64 field_70;
    struct {
        u64 field_78;
        u64 field_80;
    };
    u8 _88[0x10];
    u8 field_98[0x18];
    u8 field_b0[0x18];
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u8 field_e0[0x30];
    u64 field_110;
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_118, 0x118);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_c66b10>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c66b10>>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_c66cc0, Unk_2771620_Allocator<Unk_c66cc0>> {
    void reserve(u64);
};
extern u32 Unk_2771620;
void Unk_7c2da0_set(Unk_7c2da0*);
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

// 0x7100c669e0
Unk_23dcd48::Unk_23dcd48(u64 a0, void* a1) : Unk_236d378() {
    field_44 = 1;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_58));
    field_80 = 0;
    field_d8 = 0;
    field_68 = 0;
    field_70 = 0;
    memset(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x98), 0, 0x30);
    field_c8 = a0;
    field_d0 = 0;
    field_78 = 0;
    new (reinterpret_cast<std::__1::vector<Unk_c66cc0, Unk_2771620_Allocator<Unk_c66cc0>>*>(
        field_e0)) Unk_2771620_Vector();
    field_110 = 0;
    field_118 = 7;
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_c66b10>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c66b10>>>*>(
        field_b0)
        ->reserve(0x800);
    reinterpret_cast<std::__1::vector<Unk_c66cc0, Unk_2771620_Allocator<Unk_c66cc0>>*>(field_e0)
        ->reserve(0x800);
    *reinterpret_cast<Unk_Block<0x10>*>(&field_78) = *static_cast<Unk_Block<0x10>*>(a1);
    field_48 = a0;
}
