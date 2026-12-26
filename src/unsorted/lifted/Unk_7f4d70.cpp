// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7f4d70_Arg6;
struct Unk_7f4d70_Self {
    u32 field_0;
    u8 _4[0x30c];
    u8 field_310[0x94];
    u8 field_3a4;
    u8 _3a5[0x1];
    u8 field_3a6;
    u8 _3a7[0x59];
    u8 field_400[0x660];
    u32 field_a60;
    u8 _a64[0x4];
    u32 field_a68;
    u8 _a6c[0x68];
    u32 field_ad4;
    u8 _ad8[0x8];
    Unk_7f4d70_Arg6* field_ae0;
    u64 field_ae8;
};
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_3a6, 0x3a6);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_7f4d70_Self, field_ae8, 0xae8);
struct Unk_23a7be8;
struct Unk_7f4d70_Arg6 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_7f4d70_Arg6* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_7f4d70_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432540;
struct Unk_7f4d70_S0 {
    Unk_23a7be8* field_0;
    u8 _8[0x5c8];
    Unk_2432540* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_7f4d70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4d70_S0, field_5d0, 0x5d0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2432540 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_7cd960_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
class Unk_239a418_Handle;
void Unk_7f4000(void*, u64, void*);
void Unk_e87fe0(u64, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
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

// 0x71007f4d70
void Unk_7f4d70(void* a0, void* a1, Unk_239a418_Handle& a2, void* a3, u8 a4, u8 a5, void* a6) {
    Unk_7f4d70_Self* self = static_cast<Unk_7f4d70_Self*>(a0);
    Unk_7f4d70_Arg6* p6_ = static_cast<Unk_7f4d70_Arg6*>(a6);
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, a1, a3, p6_);
    Unk_7f4000(self, reinterpret_cast<u64>(&a2), p6_);
    self->field_0 = 3;
    Unk_e87fe0(0xa794a627ed850471, self->field_310);
    self->field_3a4 = a4;
    self->field_3a6 = a5;
    u64 v0 = 0;
    do {
        Unk_7f4d70_S0* p0 = reinterpret_cast<Unk_7f4d70_S0*>(
            reinterpret_cast<Unk_Stride<0x8>*>(self->field_400) + v0);
        if (v0 != 0) {
            if (p0->field_0 == nullptr) {
                Unk_23a7be8* r0;
                {
                    Unk_2771620_Scope s0(p6_);
                    r0 = p6_->vf2(0x90, 8);
                    if (r0 == nullptr) {
                        p6_->vf23();
                    }
                    new (r0) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p6_));
                    r0->field_8 = p6_;
                    r0->field_10 = r0;
                    r0->field_18 = 0x90;
                    r0->field_20 = 8;
                }
                Unk_Assign(p0->field_0, Unk_239a418_Ref<Unk_23a7be8>(r0));
            }
            Unk_Assign(p0->field_5d0, Unk_239a418_Ref<Unk_2432540>(Unk_New().Create<Unk_2432540>(
                                          reinterpret_cast<Unk_239a418_Allocator*>(p6_))));
        }
        v0 = v0 + 1;
    } while (v0 < 5);
    if (self->field_ae8 == 0) {
        u64 r2 = reinterpret_cast<u64>(p6_->vf2(0xc00, 8));
        self->field_ae8 = r2;
        if (r2 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        self->field_ae0 = p6_;
    }
    self->field_ad4 = 6;
    self->field_a60 |= 0x200;
}
