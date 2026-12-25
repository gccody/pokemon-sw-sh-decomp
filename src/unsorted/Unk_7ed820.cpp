// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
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
struct Unk_7ed820_Self_278;
struct Unk_7ed820_Arg1;
struct Unk_7ed820_Freer {
    void operator()(Unk_7ed820_Self_278* ptr) const;
    Unk_7ed820_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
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
struct Unk_23a7aa8;
struct Unk_7ed820_Self_278;
struct Unk_23ac808_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23ac808 : Unk_236d378, Unk_23ac808_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23ac808(Unk_239a418_Allocator*, void*);
    u32 field_50;
    u8 _54[0xc];
    Unk_23a7aa8* field_60;
    u8 _68[0x210];
    std::unique_ptr<Unk_7ed820_Self_278, Unk_7ed820_Freer> field_278;
    u8 _298[0x1c8];
    u64 field_460;
};
PKMN_OFFSET_ASSERT(Unk_23ac808, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_460, 0x460);
struct Unk_7ed820_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_7ed820_Arg1* field_8;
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
struct Unk_7ed820_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ed820_Self_278_8;
struct Unk_7ed820_Self_278 {
    u64 field_0;
    Unk_7ed820_Self_278_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_7ed820_Self_278, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7ed820_Self_278, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7ed820_Self_278, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ed820_Self_278, field_18, 0x18);
struct Unk_7ed820_Self_278_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
extern u32 Unk_2771620;
void Unk_7f3540(void*, void*);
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

inline void Unk_7ed820_Freer::operator()(Unk_7ed820_Self_278* ptr) const {
    u64 v0 = ptr->field_0;
    ptr->field_0 = 0;
    if (v0 != 0) {
        ptr->field_8->vf3(v0, ptr->field_10, ptr->field_18);
    }
    field_0->vf3(ptr, field_8, field_10);
}

// 0x71007ed820
Unk_23ac808::Unk_23ac808(Unk_239a418_Allocator* a0, void* a1)
    : Unk_236d378(), field_50(0), field_60(nullptr) {
    Unk_7ed820_Arg1* p1_ = reinterpret_cast<Unk_7ed820_Arg1*>(a0);
    field_460 = reinterpret_cast<u64>(a1);
    Unk_23a7aa8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_7ed820_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_23a7aa8* p1 = field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7ed820_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = r0;
    Unk_7ed820_Self_278* r1 = reinterpret_cast<Unk_7ed820_Self_278*>(p1_->vf2(0x48, 8));
    {
        Unk_2771620_Scope s1(p1_);
        Unk_7f3540(r1, p1_);
    }
    field_278 =
        std::unique_ptr<Unk_7ed820_Self_278, Unk_7ed820_Freer>(r1, Unk_7ed820_Freer{p1_, 0x48, 8});
}
