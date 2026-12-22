// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_f1f2a0_Result;
struct Unk_f1f2a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f1f2a0_Result* vf2(u64, u64);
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
struct Unk_f1f2a0_Result {
    u64 _0[0x1];
    Unk_f1f2a0_Arg1* field_8;
    Unk_f1f2a0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x68];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
    u8 _b1[0x24f];
    u64 field_300;
    u64 field_308;
    u32 field_310;
    u16 field_314;
    u8 _316[0x2];
    u8 field_318[0x10];
    u64 field_328;
    u8 field_330[0xc];
    u32 field_33c;
    u32 field_340;
    u8 _344[0x4];
    u8 field_348[0x10];
    u32 field_358;
    u8 _35c[0x4];
    u64 field_360;
    u8 field_368[0x1a8];
    u8 field_510;
};
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_314, 0x314);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_33c, 0x33c);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_f1f2a0_Result, field_510, 0x510);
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
    u8 _58[0x38];
};
struct Unk_f1f3f0_Result;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_f1f3f0_Result* Unk_f1f3f0(void*, void*);
};
struct Unk_23fb870 : Unk_23f4e40 {
    ~Unk_23fb870();
    Unk_23fb870();
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
    u8 _b1[0x24f];
    u64 field_300;
    u64 field_308;
    u32 field_310;
    u16 field_314;
    u8 _316[0x2];
    u8 field_318[0x10];
    u64 field_328;
    u8 field_330[0xc];
    u32 field_33c;
    u32 field_340;
    u8 _344[0x4];
    u8 field_348[0x10];
    u32 field_358;
    u8 _35c[0x4];
    u64 field_360;
};
PKMN_OFFSET_ASSERT(Unk_23fb870, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_314, 0x314);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_33c, 0x33c);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23fb870, field_360, 0x360);
struct Unk_f1f3f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f1f3f0_Result* vf2(u64, u64);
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
struct Unk_f1f3f0_Result {
    u64 _0[0x1];
    Unk_f1f3f0_Arg1* field_8;
    Unk_f1f3f0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u8 field_700[0x10];
    u64 field_710;
    u8 _718[0x10];
    u8 field_728[0x88];
    u8 field_7b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_f1f3f0_Result, field_7b0, 0x7b0);
struct Unk_23fb958 {
    Unk_23fb958();
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_23fb9c8 : Unk_23f41d0 {
    ~Unk_23fb9c8();
    Unk_23fb9c8(void*);
    u8 field_550[0x1b0];
    u8 field_700[0x10];
    u64 field_710;
    u8 _718[0x10];
    u8 field_728[0x88];
    u8 field_7b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fb9c8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23fb9c8, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23fb9c8, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23fb9c8, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23fb9c8, field_7b0, 0x7b0);
extern u32 Unk_2771620;
void Unk_a74910(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_e76a20();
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
inline Unk_23fb870::Unk_23fb870() : Unk_23f4e40() {
    field_90 = 0;
    field_98 = static_cast<u32>(-1);
    field_a0 = 0;
    field_a8 = static_cast<u64>(-1);
    field_b0 = false;
    field_300 = 0xffffffff00000008;
    field_308 = 0x6ffffffff;
    field_310 = static_cast<u32>(-1);
    field_314 = 0;
    memset(field_318, 0, 0x10);
    field_328 = 0;
    memset(field_330, 0, 0x9);
    field_33c = 3;
    field_340 = 1;
    memset(field_348, 0, 0x10);
    field_358 = 2;
    field_360 = 0;
}

inline void Unk_f1f2a0_Make(Unk_f1f2a0_Result* r0) {
    new (r0) Unk_23fb870();
    void* p0 = r0->field_368;
    Unk_a74910(p0);
    r0->field_510 = 1;
}

inline Unk_23fb9c8::Unk_23fb9c8(void* p0) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(p0)) {
    new (reinterpret_cast<Unk_23fb958*>(field_550)) Unk_23fb958();
    memset(field_700, 0, 0x10);
    field_710 = Unk_e76a20();
    memset(field_7b0, 0, 0x20);
    memset(field_728, 0, 0x28);
    new (reinterpret_cast<u8*>(reinterpret_cast<Unk_f1f3f0_Result*>(this)) + 0x720) Unk_236d618;
}

// 0x7100f1f2a0
template <>
Unk_23fb870* Unk_New::Create<Unk_23fb870>(Unk_239a418_Allocator* a0) {
    Unk_f1f2a0_Arg1* p1_ = reinterpret_cast<Unk_f1f2a0_Arg1*>(a0);
    Unk_f1f2a0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x520, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        Unk_f1f2a0_Make(r0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x520;
        r0->field_20 = 0x10;
    }
    return reinterpret_cast<Unk_23fb870*>(r0);
}

// 0x7100f1f3f0
Unk_f1f3f0_Result* Unk_New::Unk_f1f3f0(void* a0, void* a1) {
    Unk_f1f3f0_Arg1* p1_ = static_cast<Unk_f1f3f0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_f1f3f0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x830, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        new (r0) Unk_23fb9c8(p0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x830;
        r0->field_20 = 0x10;
    }
    return r0;
}
