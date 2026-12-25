// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_23ef3e8;
struct Unk_23ef6a8;
struct Unk_23efc48;
struct Unk_23efe08;
struct Unk_23eff10;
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
struct Unk_d5f840_Self {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_d5f840_Self, field_390, 0x390);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_d5f840_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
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
struct Unk_23ef968 {
    Unk_23ef968(void*);
    u64 _0[0x1];
    Unk_d5f840_Arg1* field_8;
    Unk_23ef968* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ef968, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ef968, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ef968, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ef968, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23ef968, field_48, 0x48);
struct Unk_d5f840_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d5f840_Return {
    Unk_d5f840_Return() {}
    Unk_d5f840_Return(const Unk_d5f840_Return&);
    Unk_23ef968* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d5f840_Return, field_0, 0x0);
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

// 0x7100d5f840
Unk_d5f840_Return Unk_d5f840(void* a0, void* a1) {
    Unk_d5f840_Self* self = static_cast<Unk_d5f840_Self*>(a0);
    Unk_d5f840_Arg1* p1_ = static_cast<Unk_d5f840_Arg1*>(a1);
    Unk_d5f840_Return result;
    u64 v0 = self->field_390;
    Unk_23ef968* p0;
    switch (v0) {
        case 0x49529972e22fc3bb:
            Unk_23ef968* r3;
            {
                Unk_2771620_Scope s0(p1_);
                r3 = static_cast<Unk_23ef968*>(p1_->vf2(0xaf0, 0x10));
                if (r3 == nullptr) {
                    p1_->vf23();
                }
                new (r3) Unk_23ef968(p1_);
                r3->field_8 = p1_;
                r3->field_10 = r3;
                r3->field_18 = 0xaf0;
                r3->field_20 = 0x10;
            }
            if (r3 != nullptr) {
                reinterpret_cast<Unk_d5f840_Return_0_48*>(&r3->field_48)->vf2();
            }
            result.field_0 = r3;
            return result;
        case 0xa88ac04602050b95: {
            Unk_23efe08* r0 =
                Unk_New().Create<Unk_23efe08>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
            p0 = reinterpret_cast<Unk_23ef968*>(r0);
            break;
        }
        case 0x93a8b7f339fe1572:
        case 0xaccbc4f347fd76c7: {
            Unk_23ef3e8* r4 =
                Unk_New().Create<Unk_23ef3e8>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
            p0 = reinterpret_cast<Unk_23ef968*>(r4);
            break;
        }
        case 0xb0001ebe455a1729:
        case 0xb76355be492cdfa8: {
            Unk_23ef6a8* r2 =
                Unk_New().Create<Unk_23ef6a8>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
            p0 = reinterpret_cast<Unk_23ef968*>(r2);
            break;
        }
        case 0x2b7c87c0d370d576: {
            Unk_23efc48* r1 =
                Unk_New().Create<Unk_23efc48>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
            p0 = reinterpret_cast<Unk_23ef968*>(r1);
            break;
        }
        case 0x776775717ea4468b: {
            Unk_23eff10* r5 =
                Unk_New().Create<Unk_23eff10>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
            p0 = reinterpret_cast<Unk_23ef968*>(r5);
            break;
        }
        default:
            result.field_0 = nullptr;
            return result;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d5f840_Return_0_48*>(&p0->field_48)->vf2();
    }
    result.field_0 = p0;
    return result;
}
