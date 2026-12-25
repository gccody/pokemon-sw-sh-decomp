// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23ac7a8;
struct Unk_7e8a20_Self_38;
struct Unk_7e8a20_Freer {
    void operator()(Unk_23ac7a8* ptr) const;
    Unk_7e8a20_Self_38* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_23ac7c8;
struct Unk_7e8a20_Self_38;
struct Unk_7e8a20_Freer1 {
    void operator()(Unk_23ac7c8* ptr) const;
    Unk_7e8a20_Self_38* field_0;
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
struct Unk_23ac7a8;
struct Unk_23ac7c8;
struct Unk_7e8a20_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    std::unique_ptr<Unk_23ac7a8, Unk_7e8a20_Freer> field_30;
    std::unique_ptr<Unk_23ac7c8, Unk_7e8a20_Freer1> field_50;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Self, field_70, 0x70);
struct Unk_7e8a20_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ac7a8 {
    virtual void vf0();
    Unk_23ac7a8(void*);
};
struct Unk_23ac7c8 {
    virtual void vf0();
    Unk_23ac7c8(void*);
};
struct Unk_7e8a20_Arg1 {
    Unk_7e8a20_Self_38* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e8a20_Arg1, field_30, 0x30);
extern u32 Unk_2771620;
void Unk_7ea5d0(void*);
void Unk_7ea110(void*);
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
inline void Unk_7e8a20_Freer::operator()(Unk_23ac7a8* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_7e8a20_Freer1::operator()(Unk_23ac7c8* ptr) const {
    ptr->vf0();
    field_0->vf3(ptr, field_8, field_10);
}

// 0x71007e8a20
void Unk_7e8a20(Unk_7e8a20_Self* a0, void* a1) {
    Unk_7e8a20_Arg1* p1_ = static_cast<Unk_7e8a20_Arg1*>(a1);
    a0->field_0 = p1_->field_8;
    a0->field_8 = p1_->field_10;
    a0->field_10 = p1_->field_18;
    a0->field_18 = p1_->field_20;
    a0->field_20 = p1_->field_28;
    u64 v0 = p1_->field_30;
    reinterpret_cast<Unk_23ac7a8*&>(a0->field_30) = nullptr;
    memset(&a0->field_30.get_deleter().field_0, 0, 0x44);
    a0->field_28 = v0;
    Unk_7e8a20_Self_38* p0 = p1_->field_0;
    void* r0 = p0->vf2(0xc10, 8);
    Unk_23ac7a8* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) Unk_23ac7a8(p1_->field_0);
    }
    a0->field_30 =
        std::unique_ptr<Unk_23ac7a8, Unk_7e8a20_Freer>(r1, Unk_7e8a20_Freer{p0, 0xc10, 8});
    Unk_7e8a20_Self_38* p2 = p1_->field_0;
    void* r2 = p2->vf2(0x410, 8);
    Unk_23ac7c8* r3;
    {
        Unk_2771620_Scope s1(p2);
        r3 = new (r2) Unk_23ac7c8(p1_->field_0);
    }
    a0->field_50 =
        std::unique_ptr<Unk_23ac7c8, Unk_7e8a20_Freer1>(r3, Unk_7e8a20_Freer1{p2, 0x410, 8});
    Unk_23ac7c8* p4 = a0->field_50.get();
    memset(a0->field_70, 0, 0xc);
    Unk_7ea5d0(p4);
    Unk_7ea110(a0->field_30.get());
}
