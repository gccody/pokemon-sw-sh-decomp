// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_762d50;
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
class Unk_239a418;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23a7aa8;
struct Unk_1350010_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1350010_Arg2* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_1350010_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1350010_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1350010_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1350010_Arg1_0, field_48, 0x48);
extern u32 Unk_2771620;
void Unk_76f7e0(Unk_23a7aa8*, void*);
bool Unk_762d50_call(const Unk_762d50*);
void Unk_76f7d0(Unk_23a7aa8*, void*);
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

// 0x7101350010
bool Unk_1350010(u64 a0, Unk_239a418_Ref<Unk_239a418> a1, void* a2, u32 a3, u32 a4) {
    Unk_1350010_Arg2* p2_ = static_cast<Unk_1350010_Arg2*>(a2);
    Unk_23a7aa8* r0;
    Unk_1350010_Arg1_0* p0;
    bool r1;
    bool v0;
    bool v1;
    Unk_1350010_Result_48* p1;
    bool v2;
    bool v3;
    {
        Unk_2771620_Scope s0(p2_);
        r0 = p2_->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p2_->vf23();
        }
        new (r0) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p2_));
        r0->field_8 = p2_;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf2();
    label0:;
        p0 = reinterpret_cast<Unk_1350010_Arg1_0*>(a1.m_ptr);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1350010_Arg1_0_48*>(&p0->field_48)->vf2();
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf2();
            reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf2();
            reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf2();
        }
        if (a3 <= 0x1f && a4 <= 0x1d) {
            Unk_76f7e0(
                reinterpret_cast<Unk_23a7aa8*>(r0),
                reinterpret_cast<void*>(
                    reinterpret_cast<u64>(
                        reinterpret_cast<Unk_Stride<0x158>*>(
                            static_cast<Unk_Stride<0x2850>*>(reinterpret_cast<void*>(a0)) + a3) +
                        a4) +
                    0x60));
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf3();
            r1 = Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(r0));
            reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf3();
            v0 = r1;
            v1 = true;
        } else {
            v0 = true;
            v1 = Unk_762d50_call(nullptr);
        }
        if (v1) {
            if (!v0) {
                p1 = reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48);
                v2 = false;
            } else {
                Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(p0),
                           reinterpret_cast<void*>(
                               reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x158>*>(
                                                         static_cast<Unk_Stride<0x2850>*>(
                                                             reinterpret_cast<void*>(a0)) +
                                                         a3) +
                                                     a4) +
                               0x60));
                if (r0 == nullptr) {
                    v3 = true;
                    goto label1;
                }
                p1 = reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48);
                v2 = true;
            }
            p1->vf3();
            v3 = v2;
        } else {
            v3 = false;
        }
    label1:;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1350010_Arg1_0_48*>(&p0->field_48)->vf3();
        }
        if (r0 == nullptr) {
            return v3;
        }
        reinterpret_cast<Unk_1350010_Result_48*>(&r0->field_48)->vf3();
        return v3;
    }
    goto label0;
}
