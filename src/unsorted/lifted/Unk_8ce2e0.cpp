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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_23b7e40;
struct Unk_8ce2e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b7e40* vf2(u64, u64);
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
struct Unk_23b7e40 {
    Unk_23b7e40(u64, u32);
    u64 _0[0x1];
    Unk_8ce2e0_Self* field_8;
    Unk_23b7e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_48, 0x48);
struct Unk_27d1980_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_23b7e40* Unk_27d1980;
extern Unk_23b7e40* Unk_27d1988;
extern Unk_23b7e40* Unk_27d19b0;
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

// 0x71008ce2e0
void Unk_8ce2e0(void* a0) {
    Unk_8ce2e0_Self* self = static_cast<Unk_8ce2e0_Self*>(a0);
    Unk_23b7e40* r0;
    {
        Unk_2771620_Scope s0(self);
        r0 = self->vf2(0x110, 0x10);
        if (r0 == nullptr) {
            self->vf23();
        }
        new (r0) Unk_23b7e40(reinterpret_cast<u64>(self), 2);
        r0->field_8 = self;
        r0->field_10 = r0;
        r0->field_18 = 0x110;
        r0->field_20 = 0x10;
    }
    Unk_Assign(Unk_27d1980, Unk_239a418_Ref<Unk_23b7e40>(r0));
    Unk_23b7e40** p1 = &Unk_27d1988;
    Unk_23b7e40** p2 = &Unk_27d19b0;
    u64 v0 = 0;
    do {
        Unk_23b7e40* r1;
        {
            Unk_2771620_Scope s1(self);
            r1 = self->vf2(0x110, 0x10);
            if (r1 == nullptr) {
                self->vf23();
            }
            new (r1) Unk_23b7e40(reinterpret_cast<u64>(self), 2);
            r1->field_8 = self;
            r1->field_10 = r1;
            r1->field_18 = 0x110;
            r1->field_20 = 0x10;
        }
        Unk_Assign(*p1, Unk_239a418_Ref<Unk_23b7e40>(r1));
        Unk_23b7e40* r2;
        {
            Unk_2771620_Scope s2(self);
            r2 = self->vf2(0x110, 0x10);
            if (r2 == nullptr) {
                self->vf23();
            }
            new (r2) Unk_23b7e40(reinterpret_cast<u64>(self), 2);
            r2->field_8 = self;
            r2->field_10 = r2;
            r2->field_18 = 0x110;
            r2->field_20 = 0x10;
        }
        Unk_Assign(*p2, Unk_239a418_Ref<Unk_23b7e40>(r2));
        p1 = p1 + 1;
        p2 = p2 + 1;
        v0 = v0 + 1;
    } while (v0 < 5);
}
