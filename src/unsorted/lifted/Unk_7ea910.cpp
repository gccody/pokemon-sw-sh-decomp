// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23ac748 {
    virtual void vf0();
    Unk_23ac748(u16);
};
struct Unk_7ea910_Arg1;
struct Unk_7ea910_Self_8 {
    Unk_23ac748* field_0;
    Unk_7ea910_Arg1* field_8;
    u64 field_10;
    s64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_7ea910_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7ea910_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7ea910_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ea910_Self_8, field_18, 0x18);
struct Unk_7ea910_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, s64);
};
struct Unk_7ea910_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7ea910_Self, field_8, 0x8);
extern u32 Unk_2771620;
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

// 0x71007ea910
void Unk_7ea910(void* a0, void* a1) {
    Unk_7ea910_Self* self = static_cast<Unk_7ea910_Self*>(a0);
    Unk_7ea910_Arg1* p1_ = static_cast<Unk_7ea910_Arg1*>(a1);
    for (u32 v0 = 0; v0 < 0xac; ++v0) {
        void* r0 = p1_->vf2(0x60, 8);
        Unk_23ac748* r1;
        {
            Unk_2771620_Scope s0(p1_);
            r1 = new (r0) Unk_23ac748(static_cast<u16>(v0));
        }
        Unk_23ac748* p1 = reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_0;
        reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_0 = r1;
        Unk_7ea910_Arg1** p4;
        u64* p5;
        s64* p6;
        if (p1 != nullptr) {
            p1->vf0();
            Unk_7ea910_Arg1** p3 = reinterpret_cast<Unk_7ea910_Arg1**>(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x20>*>(self) + v0) + 0x10);
            p4 = p3;
            p5 = reinterpret_cast<u64*>(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x20>*>(self) + v0) + 0x18);
            s64* p2 = reinterpret_cast<s64*>(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x20>*>(self) + v0) + 0x20);
            reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_8->vf3(
                p1, reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_10,
                reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_18);
            p6 = p2;
        } else {
            p4 = &reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_8;
            p5 = &reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_10;
            p6 = &reinterpret_cast<Unk_7ea910_Self_8*>(self->field_8)[v0].field_18;
        }
        *p4 = p1_;
        *p5 = 0x60;
        *p6 = 8;
    }
}
