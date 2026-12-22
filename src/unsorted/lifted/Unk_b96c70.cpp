// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_b33500_Self;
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
struct Unk_b96c70_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b96c70_Local38_0, field_54, 0x54);
struct Unk_b96c70_Local48_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b96c70_Local48_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f7e30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7e30, field_48, 0x48);
struct Unk_23f7e30_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4e40;
struct Unk_ba14c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4e40* vf2(u64, u64);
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
struct Unk_ba14c0_Arg3_0;
struct Unk_ba14c0_Result1_98;
struct Unk_23f4e40 {
    Unk_23f4e40();
    u64 _0[0x1];
    Unk_ba14c0_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    Unk_ba14c0_Arg3_0* field_90;
    Unk_ba14c0_Result1_98* field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a8, 0xa8);
struct Unk_New {
    Unk_ba14c0_Result1_98* Unk_ba15e0(void*);
    Unk_23f4e40* Unk_ba14c0(void*, u64, void*);
};
struct Unk_ba14c0_Result1_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ba14c0_Arg3_0 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ba14c0_Arg3_0, field_8, 0x8);
struct Unk_ba14c0_Result1_98 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ba14c0_Result1_98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ba14c0_Result1_98, field_60, 0x60);
struct Unk_23d2b58_0 {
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
    u8 _8[0x40];
};
struct Unk_23d2b58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d2b58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d2b58 : Unk_23d2b58_0, Unk_23d2b58_48, Unk_23d2b58_50 {
    void vf0();
    Unk_23d2b58() {}
};
Unk_239a418_Ref<Unk_b96c70_Local38_0> Unk_b33aa0(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_ee1d00(void*, f32);
Unk_239a418_Ref<Unk_b96c70_Local48_0> Unk_b33a30(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
void Unk_59a5c0(Unk_23982a8*, f32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100b96c70
void Unk_b96c70(void* a0, void* a1, f32 a2) {
    void** self = static_cast<void**>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_239a418_Ref<Unk_b96c70_Local38_0> l0 =
        Unk_b33aa0(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b96c70_Local38_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b96c70_Local38_0* p1 = l0.m_ptr;
            Unk_23f7e30* p2;
            if (p1 != nullptr) {
                Unk_23f7e30* r0 = Unk_LockAs<Unk_23f7e30>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_ee1d00(p2, a2);
            if (p2 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_23f7e30_Object_48*>(&p2->field_48)->vf3();
            return;
        }
    }
    Unk_239a418_Ref<Unk_b96c70_Local48_0> l1 =
        Unk_b33a30(static_cast<const Unk_b33500_Self*>(*self), Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_b96c70_Local48_0* p3 = l1.m_ptr;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_b96c70_Local48_0* p4 = l1.m_ptr;
            Unk_23982a8* p5;
            if (p4 != nullptr) {
                Unk_23982a8* r1 = Unk_LockAs<Unk_23982a8>(p4).Release();
                p5 = r1;
            } else {
                p5 = nullptr;
            }
            Unk_59a5c0(p5, a2);
            if (p5 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_23982a8_Object_48*>(&p5->field_48)->vf3();
            return;
        }
        return;
    }
}

// 0x7100ba14c0
Unk_23f4e40* Unk_New::Unk_ba14c0(void* a0, u64, void* a2) {
    Unk_ba14c0_Arg1* p1_ = static_cast<Unk_ba14c0_Arg1*>(a0);
    Unk_ba14c0_Arg3_0** p3_ = static_cast<Unk_ba14c0_Arg3_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0xb0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_ba14c0_Arg3_0* p0 = *p3_;
    new (r1) Unk_23f4e40();
    new (r1) Unk_23d2b58;
    r1->field_88 = 0;
    r1->field_90 = p0;
    Unk_ba14c0_Result1_98* r2 = Unk_New().Unk_ba15e0(r1->field_8);
    r1->field_98 = r2;
    Unk_ba14c0_Result1_98* p2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ba14c0_Result1_98_48*>(&r2->field_48)->vf2();
        Unk_ba14c0_Result1_98* p1 = r1->field_98;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    r1->field_a0 = 0;
    r1->field_a8 = 0;
    p2->field_60 = r1->field_90->field_8;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
