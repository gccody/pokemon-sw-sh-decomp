// Scope: common
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>
struct Unk_17e9010_Result;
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
struct Unk_23feb78;
struct Unk_f590c0_Arg1;
struct Unk_f590c0_Freer {
    void operator()(Unk_23feb78* ptr) const;
    Unk_f590c0_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_23f5318_0 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    void vf0();
    Unk_23f5318();
    u8 _58[0x30];
};
struct Unk_23feb78;
struct Unk_23fea68 : Unk_23f5318 {
    void vf0();
    Unk_23fea68(void*, void*);
    std::unique_ptr<Unk_23feb78, Unk_f590c0_Freer> field_88;
};
PKMN_OFFSET_ASSERT(Unk_23fea68, field_88, 0x88);
struct Unk_f590c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23feb78 {
    Unk_23feb78(u64, void*);
};
extern u32 Unk_2771620;
void Unk_f599d0(void*);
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
inline void Unk_f590c0_Freer::operator()(Unk_23feb78* ptr) const {
    Unk_f599d0(ptr);
    field_0->vf3(ptr, field_8, field_10);
}

// 0x7100f590c0
Unk_23fea68::Unk_23fea68(void* a0, void* a1) : Unk_23f5318() {
    Unk_f590c0_Arg1* p1_ = static_cast<Unk_f590c0_Arg1*>(a0);
    void* r0 = p1_->vf2(0xa0, 8);
    Unk_23feb78* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_23feb78(reinterpret_cast<u64>(p1_), a1);
    }
    field_88 = std::unique_ptr<Unk_23feb78, Unk_f590c0_Freer>(r1, Unk_f590c0_Freer{p1_, 0xa0, 8});
}
