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
struct Unk_23a0e68;
struct Unk_d730b0_Self_c0;
struct Unk_d730b0_Self {
    u64 _0[0x11];
    u32 field_88;
    u8 _8c[0x4];
    Unk_23a0e68* field_90;
    u32 field_98;
    bool field_9c;
    u8 _9d[0x3];
    u64 field_a0;
    u8 _a8[0x18];
    Unk_d730b0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d730b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d730b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d730b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d730b0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d730b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d730b0_Self, field_c0, 0xc0);
struct Unk_d730b0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_d730b0_Self_c0* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_d730b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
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

// 0x7100d730b0
void Unk_d730b0(void* a0) {
    Unk_d730b0_Self* self = static_cast<Unk_d730b0_Self*>(a0);
    Unk_d730b0_Self_c0* p0 = self->field_c0;
    self->field_88 = 4;
    self->field_98 = 0;
    self->field_9c = false;
    Unk_23a0e68* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x80, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23a0e68(4);
        r0->field_10 = r0;
        r0->field_8 = p0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d730b0_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d730b0_Self_90_48*>(&p1->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r0;
    self->field_a0 = 0;
}
