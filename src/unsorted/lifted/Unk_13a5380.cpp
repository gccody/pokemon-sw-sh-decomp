// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13f1360_Find;
struct Unk_13f1360_Manager;
struct Unk_8e1ef0_Manager;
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
struct Unk_13a5380_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2433eb0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u8 field_88[0x30];
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_2433eb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2433eb0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2433eb0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2433eb0, field_c0, 0xc0);
struct Unk_2433eb0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a5380_Self_68;
struct Unk_13a5380_Self {
    u64 _0[0xd];
    Unk_13a5380_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13a5380_Self, field_68, 0x68);
struct Unk_13a5380_Arg2 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13a5380_Arg2, field_30, 0x30);
struct Unk_13a5380_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a5380_Self_68, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_13a67a0_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_13a67a0_Self_b0_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_Self_b0_0, field_50, 0x50);
struct Unk_13a67a0_Self {
    u64 _0[0x16];
    Unk_13a67a0_Self_b0_0** field_b0;
    Unk_13a67a0_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13a67a0_Self, field_b8, 0xb8);
struct Unk_13a67a0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_S0, field_1a0, 0x1a0);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3950 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
struct Unk_23e60f0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13a6a10_Result1;
struct Unk_13a6a10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13a6a10_Result1* vf2(u64, u64);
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
struct Unk_13a6a10_Result1 {
    u64 _0[0x1];
    Unk_13a6a10_Arg1* field_8;
    Unk_13a6a10_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x18];
    u32 field_6c;
    u16 field_70;
};
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_13a6a10_Result1, field_70, 0x70);
struct Unk_New {
    Unk_13a6a10_Result1* Unk_13a6a10(void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_2433f80_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2433f80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2433f80 : Unk_2433f80_0, Unk_2433f80_48 {
    void vf0();
    Unk_2433f80() {}
};
struct Unk_13a6b50_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_13a6b50_Self_b0_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13a6b50_Self_b0_0, field_50, 0x50);
struct Unk_13a6b50_Self {
    u64 _0[0x16];
    Unk_13a6b50_Self_b0_0** field_b0;
    Unk_13a6b50_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13a6b50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13a6b50_Self, field_b8, 0xb8);
struct Unk_13a6b50_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13a6b50_S0, field_1a0, 0x1a0);
struct Unk_23ebd78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
void Unk_5e5560(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline void Unk_13a6a10_Make(Unk_13a6a10_Result1* r1) {
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    r1->field_50 = 0;
    new (r1) Unk_2433f80;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x61) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x54) = 0;
    r1->field_6c = 1;
    r1->field_70 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x74) = 0;
}

// 0x71013a5380
void Unk_13a5380(void* a0, u64 a1, void* a2) {
    Unk_13a5380_Self* self = static_cast<Unk_13a5380_Self*>(a0);
    Unk_13a5380_Arg2* p2_ = static_cast<Unk_13a5380_Arg2*>(a2);
    Unk_13a5380_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a5380_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_239a418_Handle> l0 =
            Unk_8e1ef0<Unk_2433eb0>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
        Unk_239a418_Handle* p1 = l0.m_ptr;
        Unk_2433eb0* p2;
        if (p1 != nullptr) {
            Unk_2433eb0* r0 = Unk_LockAs<Unk_2433eb0>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        Unk_2433eb0* p3;
        if (p2 == nullptr) {
            p3 = nullptr;
        } else {
            p3 = p2;
        }
        Unk_5e5560(p3->field_88, p2_);
        p3->field_b8 = p2_->field_30;
        p3->field_c0 = a1;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_2433eb0_Object_48*>(&p3->field_48)->vf3();
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13a5380_Self_68_48*>(&p0->field_48)->vf3();
}

// 0x71013a67a0
u64 Unk_13a67a0(Unk_13f1360_Manager* a0, const Unk_13f1360_Find& a1) {
    Unk_13a67a0_Self* self = reinterpret_cast<Unk_13a67a0_Self*>(a0);
    Unk_13a67a0_Self_b0_0** p0 = self->field_b0;
    Unk_13a67a0_Self_b0_0** p1 = self->field_b8;
    Unk_13a67a0_Self_b0_0** p2 = p0;
    Unk_13a67a0_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_13a67a0_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e60f0::Unk_GetType()) &&
            reinterpret_cast<Unk_13a67a0_S0*>(reinterpret_cast<u8*>(p3) - 0x50)->field_1a0 ==
                **reinterpret_cast<u64**>(const_cast<Unk_13f1360_Find*>(&a1))) {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        } else {
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}

// 0x71013a6a10
Unk_13a6a10_Result1* Unk_New::Unk_13a6a10(void* a0) {
    Unk_13a6a10_Arg1* p1_ = static_cast<Unk_13a6a10_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_13a6a10_Result1* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_13a6a10_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71013a6b50
u64 Unk_13a6b50(void* a0, void* a1) {
    Unk_13a6b50_Self* self = static_cast<Unk_13a6b50_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_13a6b50_Self_b0_0** p0 = self->field_b0;
    Unk_13a6b50_Self_b0_0** p1 = self->field_b8;
    Unk_13a6b50_Self_b0_0** p2 = p0;
    Unk_13a6b50_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_13a6b50_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ebd78::Unk_GetType()) &&
            reinterpret_cast<Unk_13a6b50_S0*>(reinterpret_cast<u8*>(p3) - 0x50)->field_1a0 ==
                **p1_) {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        } else {
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}
