// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23d9830;
struct Unk_c17080_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d9830* vf2(u64, u64);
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
struct Unk_c17080_Local58;
struct Unk_23d9830 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c17080_Local58 vf2();
    Unk_23d9830(u32, u64);
    Unk_c17080_Arg1* field_8;
    Unk_23d9830* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_48, 0x48);
struct Unk_c17080_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c17080_Return_0;
struct Unk_c17080_Return {
    Unk_c17080_Return() {}
    Unk_c17080_Return(const Unk_c17080_Return&);
    Unk_c17080_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c17080_Return, field_0, 0x0);
struct Unk_c17080_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_48, 0x48);
struct Unk_c17080_Local68;
struct Unk_c17080_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c17080_Local68 vf2();
};
struct Unk_c17080_Local68 {
    Unk_c17080_Local68() {}
    Unk_c17080_Local68(const Unk_c17080_Local68&);
    Unk_c17080_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c17080_Local68, field_0, 0x0);
struct Unk_c17080_Local58 {
    Unk_c17080_Local58() {}
    Unk_c17080_Local58(const Unk_c17080_Local58&);
    Unk_c17080_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c17080_Local58, field_0, 0x0);
struct Unk_23f5ec8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c17080_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c17080_Return_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb2ee0(void*, void*, void*, void*, void*);
void Unk_eb2600(void*, void*);
extern u32 Unk_2771620;

// 0x7100c17080
Unk_c17080_Return Unk_c17080(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5) {
    Unk_c17080_Self* self = static_cast<Unk_c17080_Self*>(a0);
    Unk_c17080_Arg1* p1_ = static_cast<Unk_c17080_Arg1*>(a1);
    u32* p4_ = static_cast<u32*>(a4);
    Unk_c17080_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23d9830* r1 = p1_->vf2(0x110, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23d9830(*p4_, a5);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x110;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c17080_Local70_0_48*>(&r1->field_48)->vf2();
    }
    Unk_c17080_Local58 l0 = r1->vf2();
    Unk_c17080_Return_0* p0 = l0.field_0;
    result.field_0 = p0;
    Unk_23f5ec8* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c17080_Return_0_48*>(&p0->field_48)->vf2();
        Unk_23f5ec8* r2 = Unk_LockAs<Unk_23f5ec8>(p0).Release();
        p1 = r2;
    } else {
        p1 = nullptr;
    }
    Unk_23f5ec8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_c17080_Local68 l1 = self->vf2();
    Unk_c17080_Return_0* p3 = l1.field_0;
    l1.field_0 = nullptr;
    l0.field_0 = p3;
    Unk_eb2ee0(p2, p1_, &l0, a2, a3);
    Unk_c17080_Return_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c17080_Return_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_c17080_Return_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c17080_Return_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f5ec8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_23d9830* l2;
    l2 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c17080_Local70_0_48*>(&r1->field_48)->vf2();
    }
    Unk_eb2600(self, &l2);
    Unk_23d9830* p6 = l2;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c17080_Local70_0_48*>(&p6->field_48)->vf3();
        l2 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c17080_Return_0_48*>(&p0->field_48)->vf3();
    }
    if (r1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c17080_Local70_0_48*>(&r1->field_48)->vf3();
    return result;
}
