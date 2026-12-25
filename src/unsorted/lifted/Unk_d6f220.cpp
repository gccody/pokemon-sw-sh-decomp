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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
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
struct Unk_23ed510 : Unk_23f4e40 {
    ~Unk_23ed510();
    Unk_23ed510(void*, void*, u64);
    u64 field_88;
    u8 field_90[0x1a8];
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u32 field_250;
    u16 field_254;
    u8 _256[0x2];
    u64 field_258;
    u8 field_260[0x28];
    u8 field_288[0x8];
    Unk_23a7aa8* field_290;
    struct {
        u8 field_298[0x2c];
    };
    u8 _2c4[0x4];
    u64 field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_23ed510, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23ed510, field_2c8, 0x2c8);
struct Unk_d6f220_Arg1 {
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
    Unk_d6f220_Arg1* field_8;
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
struct Unk_d6f220_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
void Unk_a74910(void*);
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

// 0x7100d6f220
Unk_23ed510::Unk_23ed510(void* a0, void* a1, u64 a2) : Unk_23f4e40() {
    Unk_d6f220_Arg1* p1_ = static_cast<Unk_d6f220_Arg1*>(a0);
    field_88 = 0;
    Unk_a74910(field_90);
    field_238 = 0;
    field_240 = 0xffffffff00000008;
    field_248 = 0x6ffffffff;
    field_254 = 0;
    memset(field_260, 0, 0x19);
    field_250 = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x27c) = 0x100000003;
    field_258 = 0;
    memset(field_288, 0, 0x10);
    *reinterpret_cast<Unk_Block<0x2c>*>(field_298) = *static_cast<Unk_Block<0x2c>*>(a1);
    field_2c8 = a2;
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
        reinterpret_cast<Unk_d6f220_Self_290_48*>(&r0->field_48)->vf2();
    }
    Unk_23a7aa8* p0 = field_290;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d6f220_Self_290_48*>(&p0->field_48)->vf3();
        field_290 = nullptr;
    }
    field_290 = r0;
}
