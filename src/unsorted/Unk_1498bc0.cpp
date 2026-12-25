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
struct Unk_1498bc0_Self_58;
struct Unk_1498bc0_Arg1;
struct Unk_1498bc0_Freer {
    void operator()(Unk_1498bc0_Self_58* ptr) const;
    Unk_1498bc0_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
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
struct Unk_1498bc0_Self_58;
struct Unk_24414c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24414c0 : Unk_236d378, Unk_24414c0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_24414c0(void*);
    u32 field_50;
    u8 _54[0x4];
    std::unique_ptr<Unk_1498bc0_Self_58, Unk_1498bc0_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24414c0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24414c0, field_58, 0x58);
struct Unk_1498bc0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1498bc0_Self_58* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_1498bc0_Self_58 {
    Unk_1498bc0_Arg1* field_0;
    u8 _8[0x10];
    u8 field_18[0x88];
    u8 field_a0[0x80];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1498bc0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1498bc0_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1498bc0_Self_58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1498bc0_Self_58, field_120, 0x120);
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
extern u32 Unk_2771620;
void Unk_149a940(void*);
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

inline void Unk_1498bc0_Freer::operator()(Unk_1498bc0_Self_58* ptr) const {
    Unk_149a940(ptr);
    field_0->vf3(ptr, field_8, field_10);
}

// 0x7101498bc0
Unk_24414c0::Unk_24414c0(void* a0) : Unk_236d378(), field_50(0) {
    Unk_1498bc0_Arg1* p1_ = static_cast<Unk_1498bc0_Arg1*>(a0);
    Unk_1498bc0_Self_58* r0 = p1_->vf2(0x1d0, 0x10);
    {
        Unk_2771620_Scope s0(p1_);
        r0->field_0 = p1_;
        memset(r0->field_a0, 0, 0x20);
        memset(reinterpret_cast<u8*>(r0) + 0x20, 0, 0x20);
        new (reinterpret_cast<u8*>(r0) + 0x10) Unk_236d4b8;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x18) = 0;
        memset(r0->field_120, 0, 0xaf);
    }
    field_58 = std::unique_ptr<Unk_1498bc0_Self_58, Unk_1498bc0_Freer>(
        r0, Unk_1498bc0_Freer{p1_, 0x1d0, 0x10});
}
