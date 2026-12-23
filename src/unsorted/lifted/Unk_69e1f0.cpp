// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_69e1f0_Arg1;
struct Unk_69e1f0_Self {
    u64 _0[0xa];
    void* field_50;
    Unk_69e1f0_Arg1* field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_69e1f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_69e1f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_69e1f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_69e1f0_Self, field_68, 0x68);
struct Unk_69e1f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
extern u32 Unk_2771620;
namespace nn {
namespace bcat {
void Initialize();
}
}  // namespace nn
void Unk_69dac0(void*, void*);
void Unk_69ea20(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_2778b68 __attribute__((visibility("hidden")));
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

// 0x710069e1f0
void Unk_69e1f0(void* a0, void* a1) {
    Unk_69e1f0_Self* self = static_cast<Unk_69e1f0_Self*>(a0);
    Unk_69e1f0_Arg1* p1_ = static_cast<Unk_69e1f0_Arg1*>(a1);
    if (!(Unk_2778b68 & 1)) {
        nn::bcat::Initialize();
        Unk_2778b68 = 1;
    }
    if (self->field_50 != nullptr) {
        return;
    }
    void* r0 = p1_->vf2(0x40, 8);
    {
        Unk_2771620_Scope s0(p1_);
        Unk_69dac0(r0, p1_);
    }
    void* p0 = self->field_50;
    self->field_50 = r0;
    Unk_69e1f0_Arg1** p1;
    if (p0 == nullptr) {
        p1 = &self->field_58;
    } else {
        Unk_69ea20(reinterpret_cast<u64>(p0));
        self->field_58->vf3(p0, self->field_60, self->field_68);
        p1 = &self->field_58;
    }
    *p1 = p1_;
    *&self->field_60 = 0x40;
    *&self->field_68 = 8;
}
