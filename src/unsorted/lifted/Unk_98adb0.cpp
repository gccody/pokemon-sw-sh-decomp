// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
    T* Get() const { return m_ptr; }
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_98adb0_Local28;
struct Unk_98adb0_Local30_0_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_98adb0_Local28 vf2();
};
struct Unk_98adb0_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_98adb0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_98adb0_Local30_0 {
    u64 _0[0x59];
    Unk_98adb0_Local30_0_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_98adb0_Local30_0, field_2c8, 0x2c8);
struct Unk_98adb0_Local28_0;
struct Unk_98adb0_Local28 {
    Unk_98adb0_Local28() {}
    Unk_98adb0_Local28(const Unk_98adb0_Local28&);
    Unk_98adb0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_98adb0_Local28, field_0, 0x0);
struct Unk_98adb0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_98adb0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_98adb0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_98adb0_Local28_0, field_60, 0x60);
struct Unk_23f4318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23c06c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }
};
struct Unk_9ad300_Result;
struct Unk_9ad300_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_9ad300_Result* vf2(u64, u64);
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
struct Unk_9ad300_Result {
    u64 _0[0x1];
    Unk_9ad300_Arg1* field_8;
    Unk_9ad300_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_9ad300_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9ad300_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9ad300_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9ad300_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9ad300_Result, field_78, 0x78);
struct Unk_2399bf0_Field60;
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(Unk_2399bf0_Field60);
    u8 _58[0x20];
};
struct Unk_2399bf0_Field60 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0_Field60, field_0, 0x0);
struct Unk_23c45d0 : Unk_2399bf0 {
    void vf0();
    Unk_23c45d0(u32*, u64);
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_23c45d0, field_78, 0x78);
Unk_239a418_Ref<Unk_98adb0_Local30_0> Unk_14dd6a0(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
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
inline Unk_23c45d0::Unk_23c45d0(u32* p3_, u64 v0) : Unk_2399bf0(Unk_2399bf0_Field60{*p3_}) {
    field_78 = v0;
}

// 0x710098adb0
u64 Unk_98adb0(u64 a0) {
    Unk_98adb0_Local28 l1;
    Unk_239a418_Ref<Unk_98adb0_Local30_0> l0 = Unk_14dd6a0(a0);
    new (&l1) Unk_98adb0_Local28(l0.m_ptr->field_2c8->vf2());
    Unk_98adb0_Local28_0* p0 = l1.field_0;
    if (p0 != nullptr) {
        Unk_98adb0_Local28_0_60* p1 = p0->field_60;
        u64 v0;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23c06c0::Unk_GetType())) {
                v0 = 0;
            } else {
                v0 = reinterpret_cast<u64>(p1) - 0x50;
            }
        } else {
            v0 = 0;
        }
        reinterpret_cast<Unk_98adb0_Local28_0_48*>(&p0->field_48)->vf3();
        if (v0 != 0) {
            return v0 + 0x88;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71009ad300
Unk_9ad300_Result* Unk_9ad300(void* a0, void* a1, void* a2, void* a3) {
    Unk_9ad300_Arg1* p1_ = static_cast<Unk_9ad300_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_9ad300_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x80, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        u64 v0 = *p2_;
        new (r0) Unk_23c45d0(p3_, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x80;
        r0->field_20 = 8;
    }
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_9ad300_Result>(r0)));
    return r0;
}
