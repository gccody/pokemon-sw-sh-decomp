// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_762da0;
struct Unk_765ad0;
struct Unk_769060;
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_770910_Return_0;
struct Unk_770910_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_770910_Return_0* vf2(u64, u64);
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
struct Unk_770910_Return_0 {
    u64 _0[0x1];
    Unk_770910_Self* field_8;
    Unk_770910_Return_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_770910_Return_0, field_20, 0x20);
struct Unk_770910_Return {
    Unk_770910_Return() {}
    Unk_770910_Return(const Unk_770910_Return&);
    Unk_770910_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_770910_Return, field_0, 0x0);
extern u32 Unk_2771620;
void Unk_76f650(void*, void*, void*);
void Unk_768120(void*, u32, u32);
void Unk_765ad0_call(const Unk_765ad0*);
void Unk_762da0_call(const Unk_762da0*);
void Unk_7634d0(u64, u32, u32);
void Unk_762e50(void*);
void Unk_769060_call(const Unk_769060*);
void Unk_762890(void*);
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

// 0x7100770910
Unk_770910_Return Unk_770910(void* a0, void* a1) {
    Unk_770910_Self* self = static_cast<Unk_770910_Self*>(a0);
    Unk_770910_Return result;
    Unk_770910_Return_0* r0;
    {
        Unk_2771620_Scope s0(self);
        r0 = self->vf2(0xb8, 8);
        if (r0 == nullptr) {
            self->vf23();
        }
        Unk_76f650(r0, self, a1);
        r0->field_8 = self;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    Unk_Retain(result.field_0, r0);
    Unk_768120(r0, 0x124, 0);
    Unk_765ad0_call(reinterpret_cast<const Unk_765ad0*>(r0));
    Unk_762da0_call(reinterpret_cast<const Unk_762da0*>(r0));
    Unk_7634d0(reinterpret_cast<u64>(r0), 8, 4);
    Unk_762e50(r0);
    Unk_769060_call(reinterpret_cast<const Unk_769060*>(r0));
    Unk_762890(r0);
    return result;
}
