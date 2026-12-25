// Scope: common
// The constructor of Unk_23eed68 (src/unsorted/Unk_da48c0.cpp has its class): the
// description's words kept, and an Unk_23a7aa8 made with the allocator it is given.
// Placeholder names: rename once the classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_23a7aa8;
struct Unk_23eed68 : Unk_23f4e40 {
    ~Unk_23eed68();
    Unk_23eed68(void*, u64, u64, void*);
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u32 field_94;
    u8 _98[0x1];
    u8 field_99;
    u8 _9a[0x6];
    u8 field_a0[0x190];
    u64 field_230;
    u64 field_238;
    u8 _240[0x8];
    Unk_23a7aa8* field_248;
    u8 _250[0x8];
    u64 field_258;
    u64 field_260;
    u32 field_268;
    u16 field_26c;
    u8 _26e[0x2];
    u8 field_270[0x30];
    u64 field_2a0;
    u8 field_2a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23eed68, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_2a8, 0x2a8);
struct Unk_da48c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_da48c0_Arg1* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_da48c0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da48c0_Arg4 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_da48c0_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_da48c0_Arg4, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_da48c0_Arg4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_da48c0_Arg4, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_da48c0_Arg4, field_10, 0x10);
extern u32 Unk_2771620;
void Unk_a74910(void*);
void Unk_da4ad0(void*, u32, void*);
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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

// 0x7100da48c0
Unk_23eed68::Unk_23eed68(void* a0, u64 a1, u64 a2, void* a3) : Unk_23f4e40() {
    Unk_da48c0_Arg1* p1_ = static_cast<Unk_da48c0_Arg1*>(a0);
    Unk_da48c0_Arg4* p4_ = static_cast<Unk_da48c0_Arg4*>(a3);
    Unk_a74910(&field_88);
    field_258 = 0xffffffff00000008;
    field_260 = 0x6ffffffff;
    field_268 = static_cast<u32>(-1);
    memset(&field_230, 0, 0x28);
    field_26c = 0;
    field_270[0x20] = 0;
    *reinterpret_cast<u64*>(field_270 + 24) = 0;
    *reinterpret_cast<u64*>(field_270 + 16) = 0;
    *reinterpret_cast<u64*>(field_270 + 8) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x294) = 0x100000003;
    *reinterpret_cast<u64*>(field_270 + 0) = 0;
    field_2a0 = 0;
    new (field_2a8) Unk_2771620_Vector();
    void* p0 = field_a0;
    field_230 = a1;
    field_238 = a2;
    field_88 = 1;
    field_94 = p4_->field_0;
    field_8c = p4_->field_4;
    field_90 = p4_->field_8;
    field_99 = p4_->field_c;
    Unk_da4ad0(this, p4_->field_10, p0);
    Unk_23a7aa8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_), 0, 0, nullptr);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_da48c0_Self_248_48*>(&r0->field_48)->vf2();
    }
    Unk_23a7aa8* p1 = field_248;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_da48c0_Self_248_48*>(&p1->field_48)->vf3();
        field_248 = nullptr;
    }
    field_248 = r0;
}
