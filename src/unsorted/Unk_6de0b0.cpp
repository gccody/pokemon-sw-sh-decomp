// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_6de7e0;
struct Unk_6de7e0_arg1;
struct Unk_6de7f0;
struct Unk_6de7f0_arg1;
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
struct Unk_6de0b0_Self_0;
struct Unk_6de0b0_Self_10;
struct Unk_6de0b0_Self_88;
struct Unk_6de0b0_Self {
    Unk_6de0b0_Self_0* field_0;
    u8 _8[0x8];
    Unk_6de0b0_Self_10* field_10;
    void* field_18;
    u8 _20[0x38];
    u32 field_58;
    u8 _5c[0x4];
    void* field_60;
    u8 _68[0x20];
    Unk_6de0b0_Self_88* field_88;
    u8 _90[0x20];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self, field_b8, 0xb8);
struct Unk_6de0b0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6de0b0_Self_10* vf2(u64, u64);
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
struct Unk_6de0b0_Self_10 {
    u64 _0[0x1];
    Unk_6de0b0_Self_88* field_8;
    Unk_6de0b0_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x2b0];
    Unk_Callable field_300;
};
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6de0b0_Self_10, field_300, 0x300);
struct Unk_6de0b0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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
extern "C" void* curl_easy_init();
extern "C" int curl_easy_setopt(void*, int, ...);
extern "C" void* memset(void*, int, unsigned long);
void Unk_6de320(void*, void*, u64);
bool Unk_6de3f0(void*, void*);
void Unk_6de730(void*) __attribute__((visibility("hidden")));
void Unk_6de7d0_update() __attribute__((visibility("hidden")));
void Unk_6de7e0_set(const Unk_6de7e0*, Unk_6de7e0_arg1*) __attribute__((visibility("hidden")));
void Unk_6de7f0_set(const Unk_6de7f0*, Unk_6de7f0_arg1*) __attribute__((visibility("hidden")));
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

u64 Unk_6ddd00(void*, u64, u64, void*);

// 0x71006de0b0
bool Unk_6de0b0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_6de0b0_Self* self = static_cast<Unk_6de0b0_Self*>(a0);
    if (self->field_0 == nullptr) {
        void* r0 = curl_easy_init();
        self->field_0 = static_cast<Unk_6de0b0_Self_0*>(r0);
        if (r0 == nullptr) {
            return false;
        }
        self->field_b0 = 0;
        curl_easy_setopt(r0, 0x2712, a1);
        curl_easy_setopt(self->field_0, 0x34, 1);
        curl_easy_setopt(self->field_0, 0xb5, 2);
        curl_easy_setopt(self->field_0, 0x4e, 0x1e);
        curl_easy_setopt(self->field_0, 0x4e2b, reinterpret_cast<void*>(&Unk_6ddd00));
        self->field_58 = 0;
        self->field_60 = self->field_18;
        self->field_b8 = 0;
        memset(self->field_18, 0, 0x100000);
        curl_easy_setopt(self->field_0, 0x2711, &self->field_58);
        if (a2 != nullptr) {
            Unk_6de320(self, a2, a3);
        }
        if (Unk_6de3f0(self, a1)) {
            Unk_6de0b0_Self_88* p1 = self->field_88;
            Unk_6de0b0_Self_10* r1;
            Unk_6de0b0_Self_10_48* p2;
            {
                Unk_2771620_Scope s0(p1);
                r1 = p1->vf2(0x380, 0x10);
                if (r1 == nullptr) {
                    p1->vf23();
                }
                new (r1) Unk_23f4118();
                r1->field_8 = p1;
                r1->field_10 = r1;
                r1->field_18 = 0x380;
                r1->field_20 = 0x10;
                p2 = reinterpret_cast<Unk_6de0b0_Self_10_48*>(&r1->field_48);
            }
            if (r1 != nullptr) {
                p2->vf2();
            }
            Unk_6de0b0_Self_10* p3 = self->field_10;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_6de0b0_Self_10_48*>(&p3->field_48)->vf3();
                self->field_10 = nullptr;
            }
            self->field_10 = r1;
            Unk_Hold(&r1->field_300, reinterpret_cast<void*>(&Unk_6de730),
                     reinterpret_cast<void*>(&Unk_6de7d0_update),
                     reinterpret_cast<void*>(&Unk_6de7e0_set),
                     reinterpret_cast<void*>(&Unk_6de7f0_set), self);
            Unk_5d0f90(self->field_10, reinterpret_cast<const void*>("HttpThread"), -1, 0x10);
            return true;
        }
    }
    return false;
}
