// Scope: common
#include <stdlib.h>
#include <types.h>
#include <memory>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_ead0f0_Random;
struct Unk_eaf4d0;
struct Unk_ee6250;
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
    T* Get() const { return m_ptr; }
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_e9ed70_Self_98;
struct Unk_e9ed70_Arg1;
struct Unk_e9ed70_Freer {
    void operator()(Unk_e9ed70_Self_98* ptr) const;
    Unk_e9ed70_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_e9ed70_Self_d0;
struct Unk_e9ed70_Arg1;
struct Unk_e9ed70_Freer1 {
    void operator()(Unk_e9ed70_Self_d0* ptr) const;
    Unk_e9ed70_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_e9ed70_Self_98;
struct Unk_e9ed70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e9ed70_Self_98* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_e9ed70_Self_98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_98, field_10, 0x10);
struct Unk_23f5428;
struct Unk_23f4fc8;
struct Unk_242ecc0;
struct Unk_23cfdd8;
struct Unk_e9ed70_Self_80;
struct Unk_e9ed70_Self_88;
struct Unk_23f4920;
struct Unk_2437338;
struct Unk_23f51f0;
struct Unk_e9ed70_Self_d0;
struct Unk_e9ed70_Self {
    u64 _0[0xc];
    Unk_23f5428* field_60;
    Unk_23f4fc8* field_68;
    Unk_242ecc0* field_70;
    Unk_23cfdd8* field_78;
    Unk_e9ed70_Self_80* field_80;
    Unk_e9ed70_Self_88* field_88;
    Unk_23f4920* field_90;
    std::unique_ptr<Unk_e9ed70_Self_98, Unk_e9ed70_Freer> field_98;
    Unk_2437338* field_b8;
    Unk_23f51f0* field_c0;
    u8 _c8[0x8];
    std::unique_ptr<Unk_e9ed70_Self_d0, Unk_e9ed70_Freer1> field_d0;
};
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self, field_d0, 0xd0);
struct Unk_23f5428 {
    Unk_23f5428(u64, void*);
    u64 _0[0x1];
    Unk_e9ed70_Arg1* field_8;
    Unk_23f5428* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f5428, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_48, 0x48);
struct Unk_e9ed70_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4fc8 {
    Unk_23f4fc8(void*);
    u64 _0[0x1];
    Unk_e9ed70_Arg1* field_8;
    Unk_23f4fc8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_48, 0x48);
struct Unk_e9ed70_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9ed70_Self_88 {
    u64 _0[0x1];
    Unk_e9ed70_Arg1* field_8;
    Unk_e9ed70_Self_88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_88, field_48, 0x48);
struct Unk_e9ed70_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4920 {
    Unk_23f4920(void*);
    u64 _0[0x1];
    Unk_e9ed70_Arg1* field_8;
    Unk_23f4920* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f4920, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4920, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4920, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4920, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4920, field_48, 0x48);
struct Unk_e9ed70_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9ed70_Self_70_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242ecc0* vf2(u64, u64);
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
struct Unk_242ecc0 {
    Unk_242ecc0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_e9ed70_Self_70_8* field_8;
    Unk_242ecc0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242ecc0, field_48, 0x48);
struct Unk_e9ed70_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23cfdd8 {
    Unk_23cfdd8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_e9ed70_Self_70_8* field_8;
    Unk_23cfdd8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_48, 0x48);
struct Unk_e9ed70_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2437338 {
    Unk_2437338(u64);
    u64 _0[0x1];
    Unk_e9ed70_Arg1* field_8;
    Unk_2437338* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437338, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437338, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437338, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437338, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2437338, field_48, 0x48);
struct Unk_e9ed70_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    // 0x7100e9fad0
    struct Unk_e9ed70_Self_80* Unk_e9fad0(void* allocator);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f51f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f51f0, field_48, 0x48);
struct Unk_e9ed70_Self_d0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_d0, field_28, 0x28);
struct Unk_24ba560_Data_0 {
    u64 _0[0x15];
    Unk_e9ed70_Self_70_8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_a8, 0xa8);
struct Unk_e9ed70_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9ed70_Self_80, field_48, 0x48);
struct Unk_e9ed70_S0 {
    u64 _0[0x1];
};
extern u32 Unk_2771620;
void Unk_ead0a0(Unk_ead0f0_Random*);
void Unk_ee5cc0();
void Unk_ee5e50(void*, void*);
void Unk_ee6250_call(const Unk_ee6250*, u64);
void Unk_e8cbf0_call(void*, void*);
void Unk_eaf4d0_set(Unk_eaf4d0*);
void Unk_e9f4f0(void*, void*);
void Unk_eeb2b0(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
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
inline void Unk_e9ed70_Freer::operator()(Unk_e9ed70_Self_98* ptr) const {
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_e9ed70_Freer1::operator()(Unk_e9ed70_Self_d0* ptr) const {
    field_0->vf3(ptr, field_8, field_10);
}

// As gflib3/Unk_New.h has it.
template <class T>
static inline Unk_239a418_Ref<T> Unk_NewRef(void* allocator) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator)));
}
// 0x7100e9ed70 (Sword), 0x7100e9eda0 (Shield)
void Unk_e9ed70(Unk_e9ed70_Self* a0, void* a1) {
    Unk_e9ed70_Arg1* p1_ = static_cast<Unk_e9ed70_Arg1*>(a1);
    Unk_e9ed70_Self_98* r0 = p1_->vf2(0x18, 8);
    {
        Unk_2771620_Scope s0(p1_);
        r0->field_0 = 0xf4b17a579f18960;
        r0->field_8 = 0x82a2b175229d6a5b;
        r0->field_10 = 0;
    }
    a0->field_98 =
        std::unique_ptr<Unk_e9ed70_Self_98, Unk_e9ed70_Freer>(r0, Unk_e9ed70_Freer{p1_, 0x18, 8});
    Unk_ead0a0(reinterpret_cast<Unk_ead0f0_Random*>(a0->field_98.get()));
    Unk_23f5428* r1;
    {
        Unk_2771620_Scope s1(p1_);
        r1 = reinterpret_cast<Unk_23f5428*>(p1_->vf2(0x140, 0x10));
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_23f5428(reinterpret_cast<u64>(a0), p1_);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x140;
        r1->field_20 = 0x10;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_23f5428* p1 = a0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_60_48*>(&p1->field_48)->vf3();
        a0->field_60 = nullptr;
    }
    a0->field_60 = r1;
    Unk_23f4fc8* r2;
    {
        Unk_2771620_Scope s2(p1_);
        r2 = reinterpret_cast<Unk_23f4fc8*>(p1_->vf2(0x90, 8));
        if (r2 == nullptr) {
            p1_->vf23();
        }
        new (r2) Unk_23f4fc8(a0);
        r2->field_8 = p1_;
        r2->field_10 = r2;
        r2->field_18 = 0x90;
        r2->field_20 = 8;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_68_48*>(&r2->field_48)->vf2();
    }
    Unk_23f4fc8* p2 = a0->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_68_48*>(&p2->field_48)->vf3();
        a0->field_68 = nullptr;
    }
    a0->field_68 = r2;
    Unk_Assign(a0->field_80, Unk_239a418_Ref<Unk_e9ed70_Self_80>(Unk_New().Unk_e9fad0(p1_)));
    Unk_ee5cc0();
    Unk_e9ed70_Self_88* r4;
    {
        Unk_2771620_Scope s3(p1_);
        r4 = reinterpret_cast<Unk_e9ed70_Self_88*>(p1_->vf2(0x78, 8));
        if (r4 == nullptr) {
            p1_->vf23();
        }
        Unk_ee5e50(r4, p1_);
        r4->field_8 = p1_;
        r4->field_10 = r4;
        r4->field_18 = 0x78;
        r4->field_20 = 8;
    }
    if (r4 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_88_48*>(&r4->field_48)->vf2();
    }
    Unk_e9ed70_Self_88* p4 = a0->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_88_48*>(&p4->field_48)->vf3();
        a0->field_88 = nullptr;
    }
    a0->field_88 = r4;
    Unk_ee6250_call(reinterpret_cast<const Unk_ee6250*>(r4), reinterpret_cast<u64>(p1_));
    Unk_23f4920* r5;
    {
        Unk_2771620_Scope s4(p1_);
        r5 = reinterpret_cast<Unk_23f4920*>(p1_->vf2(0xc80, 0x10));
        if (r5 == nullptr) {
            p1_->vf23();
        }
        new (r5) Unk_23f4920(p1_);
        r5->field_8 = p1_;
        r5->field_10 = r5;
        r5->field_18 = 0xc80;
        r5->field_20 = 0x10;
    }
    if (r5 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_90_48*>(&r5->field_48)->vf2();
    }
    Unk_23f4920* p5 = a0->field_90;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_90_48*>(&p5->field_48)->vf3();
        a0->field_90 = nullptr;
    }
    a0->field_90 = r5;
    Unk_e8cbf0_call(r5, p1_);
    Unk_e9ed70_Self_70_8* p6 = Unk_24ba560->field_a8;
    Unk_242ecc0* r6;
    {
        Unk_2771620_Scope s5(p6);
        r6 = p6->vf2(0xa40, 0x10);
        if (r6 == nullptr) {
            p6->vf23();
        }
        new (r6) Unk_242ecc0(reinterpret_cast<Unk_239a418_Allocator*>(p6));
        r6->field_8 = p6;
        r6->field_10 = r6;
        r6->field_18 = 0xa40;
        r6->field_20 = 0x10;
    }
    if (r6 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_70_48*>(&r6->field_48)->vf2();
    }
    Unk_242ecc0* p7 = a0->field_70;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_70_48*>(&p7->field_48)->vf3();
        a0->field_70 = nullptr;
    }
    a0->field_70 = r6;
    Unk_23cfdd8* r7;
    {
        Unk_2771620_Scope s6(p6);
        r7 = reinterpret_cast<Unk_23cfdd8*>(p6->vf2(0x3850, 8));
        if (r7 == nullptr) {
            p6->vf23();
        }
        new (r7) Unk_23cfdd8(reinterpret_cast<Unk_239a418_Allocator*>(p6));
        r7->field_8 = p6;
        r7->field_10 = r7;
        r7->field_18 = 0x3850;
        r7->field_20 = 8;
    }
    if (r7 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_78_48*>(&r7->field_48)->vf2();
    }
    Unk_23cfdd8* p8 = a0->field_78;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_78_48*>(&p8->field_48)->vf3();
        a0->field_78 = nullptr;
    }
    a0->field_78 = r7;
    Unk_2437338* r8;
    {
        Unk_2771620_Scope s7(p1_);
        r8 = reinterpret_cast<Unk_2437338*>(p1_->vf2(0x360, 0x10));
        if (r8 == nullptr) {
            p1_->vf23();
        }
        new (r8) Unk_2437338(reinterpret_cast<u64>(p1_));
        r8->field_8 = p1_;
        r8->field_10 = r8;
        r8->field_18 = 0x360;
        r8->field_20 = 0x10;
    }
    if (r8 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_b8_48*>(&r8->field_48)->vf2();
    }
    Unk_2437338* p9 = a0->field_b8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e9ed70_Self_b8_48*>(&p9->field_48)->vf3();
        a0->field_b8 = nullptr;
    }
    a0->field_b8 = r8;
    Unk_Assign(a0->field_c0, Unk_NewRef<Unk_23f51f0>(p1_));
    Unk_eaf4d0_set(reinterpret_cast<Unk_eaf4d0*>(a0->field_c0));
    Unk_e9f4f0(a0, p1_);
    Unk_e9ed70_Self_d0* r10 = reinterpret_cast<Unk_e9ed70_Self_d0*>(p1_->vf2(0x30, 8));
    {
        Unk_2771620_Scope s8(p1_);
        r10->field_20 = 0;
        r10->field_28 = nullptr;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r10) + 0x2c) = 4;
        r10->field_0 = 0;
        r10->field_8 = 0;
        r10->field_10 = 0;
        r10->field_18 = 0;
    }
    a0->field_d0 = std::unique_ptr<Unk_e9ed70_Self_d0, Unk_e9ed70_Freer1>(
        r10, Unk_e9ed70_Freer1{p1_, 0x30, 8});
    Unk_eeb2b0(a0->field_d0.get(), 1);
}
