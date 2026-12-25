// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_615ec0;
template <typename>
struct Unk_2771620_Allocator;
template <typename, u64>
struct Unk_5a1d00_Allocator;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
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
struct Unk_6159b0_Self_68;
struct Unk_239c9d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c9d8 : Unk_236d378, Unk_239c9d8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_239c9d8(void*);
    u32 field_50;
    u8 _54[0x14];
    Unk_6159b0_Self_68* field_68;
    struct {
        u64 field_70;
        u8 field_78[0x18];
    };
    u8 field_90[0x60];
    struct {
        u64 field_f0;
        u8 field_f8[0x18];
    };
    u8 field_110[0x60];
    u8 field_170[0x30];
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239c9d8, field_1a8, 0x1a8);
struct Unk_6159b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6159b0_Arg1 {
    u64 _0[0x1];
    Unk_6159b0_Self_68* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6159b0_Arg1, field_b0, 0xb0);
template <>
struct std::__1::vector<bool, Unk_5a1d00_Allocator<bool, 1ul>> {
    void resize(u64, bool);
};
template <>
struct std::__1::vector<Unk_615ec0, Unk_2771620_Allocator<Unk_615ec0>> {
    void __append(u64);
};
struct Unk_6159b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x210];
    u64 field_260;
    u64 field_268;
    u8 _270[0x50];
    u64 field_2c0;
    u64 field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_6159b0_Self_68, field_2c8, 0x2c8);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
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

// 0x71006159b0
Unk_239c9d8::Unk_239c9d8(void* a0) : Unk_236d378() {
    Unk_6159b0_Arg1* p1_ = static_cast<Unk_6159b0_Arg1*>(a0);
    field_50 = 0;
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1460;
    Unk_6159b0_Self_68* p1 = p1_->field_8;
    field_68 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6159b0_Self_68_48*>(&p1->field_48)->vf2();
    }
    field_70 = 0;
    memset(field_78, 0, 0x18);
    u64 v0 = p1_->field_20;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1_->field_30, field_90);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_70) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_10);
    }
    field_f0 = 0;
    memset(field_f8, 0, 0x18);
    u64 v1 = p1_->field_a0;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_b0, field_110);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_f0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_90);
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1440;
    new (reinterpret_cast<std::__1::vector<bool, Unk_5a1d00_Allocator<bool, 1ul>>*>(field_170))
        Unk_2771620_Vector();
    new (reinterpret_cast<std::__1::vector<Unk_615ec0, Unk_2771620_Allocator<Unk_615ec0>>*>(
        &field_1a0)) Unk_2771620_Vector();
    Unk_6159b0_Self_68* p2 = p1_->field_8;
    reinterpret_cast<std::__1::vector<bool, Unk_5a1d00_Allocator<bool, 1ul>>*>(field_170)->resize(
        static_cast<s64>(p2->field_268 - p2->field_260) >> 5, true);
    Unk_6159b0_Self_68* p3 = p1_->field_8;
    u64 v2 = static_cast<u64>(reinterpret_cast<Unk_Stride<0x38>*>(p3->field_2c8) -
                              reinterpret_cast<Unk_Stride<0x38>*>(p3->field_2c0));
    u64 v3 = field_1a0;
    s64 v4 = static_cast<s64>(field_1a8 - v3) >> 2;
    u64 v5 = v2 - v4;
    if (v2 > static_cast<u64>(v4)) {
        reinterpret_cast<std::__1::vector<Unk_615ec0, Unk_2771620_Allocator<Unk_615ec0>>*>(
            &field_1a0)
            ->__append(v5);
        return;
    }
    if (v2 >= static_cast<u64>(v4)) {
        return;
    }
    field_1a8 =
        reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v3)) + v2);
}
