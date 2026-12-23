// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_2399590;
struct Unk_5d1b50;
struct Unk_c471e0;
struct Unk_c471e0_arg1;
struct Unk_c471f0;
struct Unk_c471f0_arg1;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_c44f40_Arg2;
struct Unk_c44f40_Self_3c0;
struct Unk_c44f40_Self_660;
struct Unk_c44f40_Self {
    u64 _0[0x77];
    Unk_c44f40_Arg2* field_3b8;
    Unk_c44f40_Self_3c0* field_3c0;
    u8 _3c8[0x298];
    Unk_c44f40_Self_660* field_660;
    u8 field_668[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c44f40_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self, field_668, 0x668);
struct Unk_c44f40_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c44f40_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c44f40_Self_660* vf2(u64, u64);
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
struct Unk_c44f40_Self_660 {
    u64 _0[0x1];
    Unk_c44f40_Arg2* field_8;
    Unk_c44f40_Self_660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x138];
    u32 field_298;
    u8 _29c[0x4];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_660, field_2c0, 0x2c0);
struct Unk_c44f40_Self_660_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
struct Unk_c44f40_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c44f40_Self_3c0, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_c45170(void*, u64);
void Unk_c452f0(void*);
void Unk_5d76c0(void*, u64);
void Unk_5d1b50_set(Unk_5d1b50*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_c47160(void*) __attribute__((visibility("hidden")));
void Unk_c471d0_update() __attribute__((visibility("hidden")));
void Unk_c471e0_set(const Unk_c471e0*, Unk_c471e0_arg1*) __attribute__((visibility("hidden")));
void Unk_c471f0_set(const Unk_c471f0*, Unk_c471f0_arg1*) __attribute__((visibility("hidden")));
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_2773fc8_Data_0* Unk_2773fc8;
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

// 0x7100c44f40
void Unk_c44f40(void* a0, u64 a1, void* a2, void* a3) {
    Unk_c44f40_Self* self = static_cast<Unk_c44f40_Self*>(a0);
    Unk_c44f40_Arg2* p2_ = static_cast<Unk_c44f40_Arg2*>(a2);
    Unk_c44f40_Self_3c0** p3_ = static_cast<Unk_c44f40_Self_3c0**>(a3);
    self->field_3b8 = p2_;
    Unk_c44f40_Self_3c0* p0 = *p3_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c44f40_Self_3c0_48*>(&p0->field_48)->vf2();
    }
    Unk_c44f40_Self_3c0* p1 = self->field_3c0;
    self->field_3c0 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c44f40_Self_3c0_48*>(&p1->field_48)->vf3();
    }
    Unk_c45170(self, a1);
    Unk_c452f0(self);
    memset(self->field_668, 0, 0x29);
    Unk_c44f40_Arg2* p2 = self->field_3b8;
    Unk_c44f40_Self_660* r0;
    {
        Unk_2771620_Scope s0(p2);
        r0 = p2->vf2(0x320, 0x10);
        if (r0 == nullptr) {
            p2->vf23();
        }
        Unk_5d76c0(r0, 0);
        r0->field_8 = p2;
        r0->field_10 = r0;
        r0->field_18 = 0x320;
        r0->field_20 = 0x10;
    }
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c44f40_Self_660_48*>(&r0->field_48)->vf2();
    }
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_158, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        void* p3 = r0->field_14c;
        bool b1;
        do {
            Unk_5cf8f0(static_cast<nn::os::LightEventType*>(p3));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_158, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(r0), nullptr,
               static_cast<Unk_2399590*>(Unk_2773fc8->field_50));
    u64 v0 = r0->field_2a8;
    if (v0 != 0) {
        memset(&r0->field_2a0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_c44f40_Self**>(r0->field_2c0));
    }
    *reinterpret_cast<Unk_c44f40_Self**>(r0->field_2c0) = self;
    r0->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c47160));
    r0->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c471d0_update));
    r0->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c471e0_set));
    r0->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c471f0_set));
    r0->field_298 = 0;
    Unk_c44f40_Self_660* p4 = self->field_660;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c44f40_Self_660_48*>(&p4->field_48)->vf3();
        self->field_660 = nullptr;
    }
    self->field_660 = r0;
    __atomic_exchange_n(&*&r0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_14c));
}
