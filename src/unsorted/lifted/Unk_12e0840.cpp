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
struct Unk_239e3c0;
struct Unk_12e0840_Self {
    u32 _0[0x13];
    u8 field_4c[0x24];
    Unk_239e3c0* field_70;
    u8 field_78[0x10];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_12e0840_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_12e0840_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12e0840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e0840_Self, field_88, 0x88);
struct Unk_12e0840_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239e3c0* vf2(u64, u64);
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
struct Unk_239e3c0 {
    Unk_239e3c0(void*);
    u64 _0[0x1];
    Unk_12e0840_Arg1* field_8;
    Unk_239e3c0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e3c0, field_48, 0x48);
struct Unk_12e0840_Self_70_48 {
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

// 0x71012e0840
void Unk_12e0840(void* a0, void* a1) {
    Unk_12e0840_Self* self = static_cast<Unk_12e0840_Self*>(a0);
    Unk_12e0840_Arg1* p1_ = static_cast<Unk_12e0840_Arg1*>(a1);
    self->field_70 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4) = 0;
    memset(self->field_4c, 0, 0x1d);
    self->field_88 = 0;
    memset(self->field_78, 0, 0xd);
    Unk_239e3c0* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x180, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_239e3c0(p1_);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x180;
        r0->field_20 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12e0840_Self_70_48*>(&r0->field_48)->vf2();
    }
    Unk_239e3c0* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12e0840_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = r0;
}
