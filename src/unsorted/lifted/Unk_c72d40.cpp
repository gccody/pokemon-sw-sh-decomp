// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_c72d40_Return_0;
struct Unk_c72d40_Return {
    Unk_c72d40_Return() {}
    Unk_c72d40_Return(const Unk_c72d40_Return&);
    Unk_c72d40_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c72d40_Return, field_0, 0x0);
struct Unk_c72d40_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c72d40_Local68 {
    Unk_c72d40_Local68() {}
    Unk_c72d40_Local68(const Unk_c72d40_Local68&);
    Unk_c72d40_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c72d40_Local68, field_0, 0x0);
struct Unk_c72d40_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c72d40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c72d40_Arg1, field_10, 0x10);
struct Unk_c72d40_Arg3 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c72d40_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c72d40_Arg3, field_10, 0x10);
struct Unk_c72d40_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c72d40_Return_0, field_48, 0x48);
struct Unk_c73850_Self {
    u64 _0[0x75];
    u8 field_3a8;
    u8 _3a9[0x247];
    void* field_5f0;
    u8 _5f8[0x63];
    u8 field_65b;
};
PKMN_OFFSET_ASSERT(Unk_c73850_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_c73850_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_c73850_Self, field_65b, 0x65b);
struct Unk_c758f0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_c758f0_Self_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c758f0_Self_80, field_54, 0x54);
struct Unk_c758f0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_c758f0_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0xc];
    u64 field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c758f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c758f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c758f0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_c758f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c758f0_Self, field_a0, 0xa0);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c758f0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_c72d40_Local68 Unk_5cff50(Unk_236d838*, const char*);
Unk_c72d40_Return_0* Unk_5e6770();
extern void* Unk_24ba100;
u32 Unk_c73880(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5c8400(void*, void*);
void Unk_5c86e0(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100c72d40
Unk_c72d40_Return Unk_c72d40(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_c72d40_Arg1* p1_ = static_cast<Unk_c72d40_Arg1*>(a1);
    Unk_c72d40_Arg3* p3_ = static_cast<Unk_c72d40_Arg3*>(a3);
    Unk_c72d40_Return result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 v0 = p1_->field_10;
    u64 r1 = strlen(static_cast<const char*>(a2));
    u64 v1 = p3_->field_10;
    u8* p0 = static_cast<u8*>(
        __builtin_alloca(r0 + v0 + r1 + v1 + strlen(static_cast<const char*>(a4)) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p3_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a4));
    u8 v2 = *p0;
    result.field_0 = nullptr;
    if (v2 != 0) {
        Unk_c72d40_Local68 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_c72d40_Return_0* r2 = Unk_5e6770();
    if (r2 != nullptr) {
        reinterpret_cast<Unk_c72d40_Return_0_48*>(&r2->field_48)->vf2();
        result.field_0 = r2;
        return result;
    }
    result.field_0 = r2;
    return result;
}

// 0x7100c73850
u32 Unk_c73850(void* a0) {
    Unk_c73850_Self* self = static_cast<Unk_c73850_Self*>(a0);
    if (self->field_65b != 0) {
        return 0;
    }
    if (self->field_3a8 == 0) {
        return 1;
    }
    void* p0 = self->field_5f0;
    if (p0 == nullptr) {
        return 0;
    }
    return Unk_c73880(p0);
}

// 0x7100c758f0
void Unk_c758f0(void* a0) {
    Unk_c758f0_Self* self = static_cast<Unk_c758f0_Self*>(a0);
    Unk_c758f0_Self_80** p0 = &self->field_80;
    Unk_c758f0_Self_80* p1 = self->field_80;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_98, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_98, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_c758f0_Self_80* p2 = *p0;
    Unk_2399268* p3;
    if (p2 != nullptr) {
        Unk_2399268* r1 = Unk_LockAs<Unk_2399268>(p2).Release();
        p3 = r1;
    } else {
        p3 = nullptr;
    }
    p3->Unk_2399268::vf7();
    if (p3 != nullptr) {
        reinterpret_cast<Unk_2399268_Object_48*>(&p3->field_48)->vf3();
    }
    u32 v0 = self->field_78;
    if (v0 == 1) {
        Unk_5c8400(self->field_a0, p0);
    } else {
        if (v0 == 2) {
            Unk_5c86e0(self->field_a0, p0);
        }
    }
    Unk_c758f0_Self_80* p4 = *p0;
    *p0 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c758f0_Self_80_48*>(&p4->field_48)->vf3();
    }
    __atomic_exchange_n(&*&self->field_98, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
}
