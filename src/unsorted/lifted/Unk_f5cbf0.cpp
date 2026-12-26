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
struct Unk_f5cbf0_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_f5cbf0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23a0e68;
struct Unk_23fec78_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23fec78 : Unk_239a418, Unk_23fec78_60 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_23fec78();
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    bool field_78;
    u8 _79[0x17];
    Unk_23a0e68* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23fec78, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fec78, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fec78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fec78, field_90, 0x90);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f5cbf0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_f5cbf0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_f5cbf0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_48, 0x48);
struct Unk_23f6118_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f5ef00_Self {
    u64 _0[0xe2];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_f5ef00_Self, field_710, 0x710);
struct Unk_f5efc0_Self {
    u64 _0[0x38];
    void* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_f5efc0_Self, field_1c0, 0x1c0);
struct Unk_f5f080_Self {
    u64 _0[0xe2];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_f5f080_Self, field_710, 0x710);
struct Unk_f5f130_Self {
    u64 _0[0x38];
    void* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_f5f130_Self, field_1c0, 0x1c0);
struct Unk_f5f1e0_Self {
    u64 _0[0xe2];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_f5f1e0_Self, field_710, 0x710);
struct Unk_f5f290_Self {
    u64 _0[0x38];
    void* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_f5f290_Self, field_1c0, 0x1c0);
u64 Unk_e76a20();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_eb75e0(u64);

// 0x7100f5cbf0
Unk_23fec78::Unk_23fec78() : Unk_239a418() {
    field_68 = Unk_e76a20();
    field_70 = false;
    field_78 = false;
    field_90 = nullptr;
    Unk_f5cbf0_Self_8* p0 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x11);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f5cbf0_Self_90_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f5cbf0_Self_90_48*>(&p1->field_48)->vf3();
        field_90 = nullptr;
    }
    field_90 = r1;
}

// 0x7100f5ef00
void Unk_f5ef00(void* a0) {
    Unk_f5ef00_Self* self = static_cast<Unk_f5ef00_Self*>(a0);
    void* p0 = self->field_710;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_eb75e0(reinterpret_cast<u64>(p1));
    reinterpret_cast<Unk_23f6118_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100f5efc0
void Unk_f5efc0(void* a0) {
    Unk_f5efc0_Self* self = static_cast<Unk_f5efc0_Self*>(a0);
    void* p0 = self->field_1c0;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_eb75e0(reinterpret_cast<u64>(p1));
    reinterpret_cast<Unk_23f6118_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100f5f080
void Unk_f5f080(void* a0) {
    Unk_f5f080_Self* self = static_cast<Unk_f5f080_Self*>(a0);
    void* p0 = self->field_710;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23f6118_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100f5f130
void Unk_f5f130(void* a0) {
    Unk_f5f130_Self* self = static_cast<Unk_f5f130_Self*>(a0);
    void* p0 = self->field_1c0;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23f6118_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100f5f1e0
void Unk_f5f1e0(void* a0) {
    Unk_f5f1e0_Self* self = static_cast<Unk_f5f1e0_Self*>(a0);
    void* p0 = self->field_710;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23f6118_Object_48*>(&p1->field_48)->vf3();
}

// 0x7100f5f290
void Unk_f5f290(void* a0) {
    Unk_f5f290_Self* self = static_cast<Unk_f5f290_Self*>(a0);
    void* p0 = self->field_1c0;
    Unk_23f6118* p1;
    if (p0 != nullptr) {
        Unk_23f6118* r0 = Unk_LockAs<Unk_23f6118>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23f6118_Object_48*>(&p1->field_48)->vf3();
}
