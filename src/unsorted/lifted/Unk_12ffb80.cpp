// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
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
struct Unk_23a79c8;
struct Unk_12ffb80_Arg1;
struct Unk_242ee98 {
    virtual ~Unk_242ee98();
    Unk_242ee98(void*);
    u8 _8[0x400];
    Unk_23a79c8* field_408;
    Unk_12ffb80_Arg1* field_410;
    u64 field_418;
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_242ee98, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_420, 0x420);
struct Unk_23a79c8 {
    virtual void vf0();
    Unk_23a79c8();
};
struct Unk_12ffb80_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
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

// 0x71012ffb80
Unk_242ee98::Unk_242ee98(void* a0) {
    Unk_12ffb80_Arg1* p1_ = static_cast<Unk_12ffb80_Arg1*>(a0);
    memset(&field_408, 0, 0x20);
    void* r0 = p1_->vf2(0x118, 8);
    Unk_23a79c8* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_23a79c8();
    }
    Unk_23a79c8* p0 = field_408;
    field_408 = r1;
    if (p0 != nullptr) {
        p0->vf0();
        field_410->vf3(p0, field_418, field_420);
    }
    *&field_410 = p1_;
    *&field_418 = 0x118;
    *&field_420 = 8;
}
