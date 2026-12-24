// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_23c4ef0_Vec;
struct Unk_9a71a0;
struct Unk_9a71a0_arg1;
struct Unk_9a71a0_arg2;
struct Unk_9a71d0;
struct Unk_9a7220;
struct Unk_9a7230;
struct Unk_9a7240;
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
struct Unk_23c32e0;
struct Unk_9531f0_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c32e0* vf2(u64, u64);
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
struct Unk_23c32e0 {
    Unk_23c32e0(Unk_9a71a0*, const Unk_23c4ef0_Vec*, const Unk_23c4ef0_Vec*, f32, s32, u32);
    u64 _0[0x1];
    Unk_9531f0_Self_d8* field_8;
    Unk_23c32e0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_48, 0x48);
struct Unk_9531f0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_9531f0_Arg3 {
    u64 _0[0x5];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_9531f0_Arg3, field_28, 0x28);
struct Unk_9531f0_Self {
    u64 _0[0x1b];
    Unk_9531f0_Self_d8* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_9531f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9531f0_Self, field_530, 0x530);
extern u32 Unk_2771620;
void Unk_9a7220_set(Unk_9a7220*, f32);
void Unk_9a7230_set(Unk_9a7230*, f32);
void Unk_9a71d0_set(Unk_9a71d0*, f32);
void Unk_9a71a0_set(Unk_9a71a0*, const Unk_9a71a0_arg1*, const Unk_9a71a0_arg2*);
void Unk_9a7240_set(Unk_9a7240*, f32);
void Unk_953470(void*);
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

// 0x71009531f0
void Unk_9531f0(void* a0,
                u32 a1,
                u32 a2,
                void* a3,
                float32x4_t a4,
                float32x4_t a5,
                f32 a6,
                f32 a7,
                f32 a8) {
    Unk_9531f0_Self* self = static_cast<Unk_9531f0_Self*>(a0);
    Unk_9531f0_Arg3* p3_ = static_cast<Unk_9531f0_Arg3*>(a3);
    float32x4_t l1;
    float32x4_t l0;
    l0 = a5;
    l1 = a4;
    Unk_9a7220_set(reinterpret_cast<Unk_9a7220*>(p3_), a7);
    Unk_9a7230_set(reinterpret_cast<Unk_9a7230*>(p3_), a8);
    if (a1 != 0) {
        Unk_9531f0_Self_d8* p0 = self->field_d8;
        Unk_23c32e0* r0;
        {
            Unk_2771620_Scope s0(p0);
            r0 = p0->vf2(0xf0, 0x10);
            if (r0 == nullptr) {
                p0->vf23();
            }
            new (r0) Unk_23c32e0(reinterpret_cast<Unk_9a71a0*>(p3_),
                                 reinterpret_cast<const Unk_23c4ef0_Vec*>(&l1),
                                 reinterpret_cast<const Unk_23c4ef0_Vec*>(&l0), a6, a1, a2);
            r0->field_8 = p0;
            r0->field_10 = r0;
            r0->field_18 = 0xf0;
            r0->field_20 = 0x10;
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_9531f0_Result_48*>(&r0->field_48)->vf2();
        }
        Unk_9a71d0_set(reinterpret_cast<Unk_9a71d0*>(p3_), 0.0f);
        Unk_239a418_Ref<Unk_23c4ef0_List>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(self->field_530))
            .m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(r0)),
                                0x40);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_9531f0_Result_48*>(&r0->field_48)->vf3();
        }
    } else {
        Unk_9a71a0_set(reinterpret_cast<Unk_9a71a0*>(p3_),
                       reinterpret_cast<const Unk_9a71a0_arg1*>(&l1),
                       reinterpret_cast<const Unk_9a71a0_arg2*>(&l0));
        Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(p3_), a6);
        Unk_9a71d0_set(reinterpret_cast<Unk_9a71d0*>(p3_), 0.0f);
        if (p3_->field_28 == 0) {
            Unk_953470(self);
        }
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3_) + 0xc1) = 0x101;
}
