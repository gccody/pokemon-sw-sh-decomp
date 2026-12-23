// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_6cd780;
struct Unk_6cd780_arg1;
struct Unk_6cd790;
struct Unk_6cd790_arg1;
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
struct Unk_6c9e60_Self_10_630;
struct Unk_6c9e60_Self_10_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6c9e60_Self_10_630* vf2(u64, u64);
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
struct Unk_6c9e60_Self_10_630 {
    u64 _0[0x1];
    Unk_6c9e60_Self_10_8* field_8;
    Unk_6c9e60_Self_10_630* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x2b0];
    Unk_Callable field_300;
};
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10_630, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10_630, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10_630, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10_630, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10_630, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10_630, field_300, 0x300);
struct Unk_6c9e60_Self_10_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6c9e60_Self_10 {
    u64 _0[0x1];
    Unk_6c9e60_Self_10_8* field_8;
    u8 _10[0x620];
    Unk_6c9e60_Self_10_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self_10, field_630, 0x630);
struct Unk_6c9e60_Self {
    u64 _0[0x2];
    Unk_6c9e60_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6c9e60_Self, field_10, 0x10);
struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    Unk_23994d8(u64);
    u8 _60[0x2a0];
};
struct Unk_23f4118 : Unk_23994d8 {
    ~Unk_23f4118();
    Unk_23f4118();
    struct {
        u64 field_300;
        u8 _308[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_23f4118, field_300, 0x300);
extern u32 Unk_2771620;
namespace nn {
namespace ldn {
u32 GetState();
}
}  // namespace nn
void Unk_6cd740(void*) __attribute__((visibility("hidden")));
void Unk_6cd770_update() __attribute__((visibility("hidden")));
void Unk_6cd780_set(const Unk_6cd780*, Unk_6cd780_arg1*) __attribute__((visibility("hidden")));
void Unk_6cd790_set(const Unk_6cd790*, Unk_6cd790_arg1*) __attribute__((visibility("hidden")));
void Unk_5d0f90(void*, const void*, s32, s32);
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
inline Unk_23f4118::Unk_23f4118() : Unk_23994d8(0x8000) {
    memset(&field_300, 0, 0x20);
}

// 0x71006c9e60
bool Unk_6c9e60(void* a0) {
    Unk_6c9e60_Self* self = static_cast<Unk_6c9e60_Self*>(a0);
    if (nn::ldn::GetState() != 0) {
        return false;
    }
    Unk_6c9e60_Self_10_8* p0 = self->field_10->field_8;
    Unk_6c9e60_Self_10_630* r0;
    Unk_6c9e60_Self_10_630_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x380, 0x10);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23f4118();
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x380;
        r0->field_20 = 0x10;
        p1 = reinterpret_cast<Unk_6c9e60_Self_10_630_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    Unk_6c9e60_Self_10* p2 = self->field_10;
    Unk_6c9e60_Self_10_630* p3 = p2->field_630;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_6c9e60_Self_10_630_48*>(&p3->field_48)->vf3();
        p2->field_630 = nullptr;
    }
    p2->field_630 = r0;
    Unk_6c9e60_Self_10_630* p4 = self->field_10->field_630;
    Unk_Hold(&p4->field_300, reinterpret_cast<void*>(&Unk_6cd740),
             reinterpret_cast<void*>(&Unk_6cd770_update), reinterpret_cast<void*>(&Unk_6cd780_set),
             reinterpret_cast<void*>(&Unk_6cd790_set), self);
    Unk_5d0f90(self->field_10->field_630, reinterpret_cast<const void*>("InitializeLdn"), -1, 0x10);
    return true;
}
