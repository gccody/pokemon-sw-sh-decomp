// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
// A value that may be there, as a getter returns it.
template <class T>
struct Unk_Optional {
    Unk_Optional(const Unk_Optional& other) = default;
    ~Unk_Optional() {}
    bool has;
    T value;
};
template <class T>
inline Unk_Optional<T> Unk_ReadOptional(const void* at) {
    return *static_cast<const Unk_Optional<T>*>(at);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8, 0x8);
struct Unk_faee60_Self_70;
struct Unk_24028d0 : Unk_23f43c8 {
    void vf0();
    Unk_24028d0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_faee60_Self_70* field_70;
    u8 field_78[0x20];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x2a0];
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24028d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24028d0, field_360, 0x360);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_faee60_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_faee60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_faee60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_faee60_Self_70, field_48, 0x48);
struct Unk_fb0f70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb0f70_Self_0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x24];
    void* field_a0;
    u8 _a8[0x2b8];
    u64 field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_fb0f70_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fb0f70_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fb0f70_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fb0f70_Self_0, field_368, 0x368);
struct Unk_fb0f70_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_fb0f70_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fb0f70_S0, field_68, 0x68);
void Unk_fa8c20(void*, void*);
bool Unk_faaa80(void*);
void Unk_e80580(u64, bool, bool);

// 0x7100faee60
Unk_24028d0::Unk_24028d0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_b0 = 0;
    field_a8 = 0;
    void* p1 = field_c0;
    field_98 = 0;
    field_a0 = 0;
    memset(field_78, 0, 0x20);
    void* p0 = field_8;
    Unk_fa8c20(p1, p0);
    memset(field_360, 0, 0x1d);
    Unk_Titled<Unk_d0c0_String>(field_70, "StateHostTop");
}

// 0x7100fb0f70
void Unk_fb0f70(void* a0) {
    Unk_fb0f70_Self_0** self = static_cast<Unk_fb0f70_Self_0**>(a0);
    Unk_fb0f70_Self_0* p0 = *self;
    void* p1 = p0->field_a0;
    Unk_fb0f70_S0* p3;
    if (p1 != nullptr) {
        Unk_fb0f70_S0* p2 = Unk_LockIf<Unk_fb0f70_S0, Unk_faaa80>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_fb0f70_S1* p4 = reinterpret_cast<Unk_fb0f70_S1*>(&p3->field_48);
    Unk_Optional<u16> v0 = Unk_ReadOptional<u16>(reinterpret_cast<u8*>(p3) + 0x68);
    if (p3 != nullptr) {
        p4->vf3();
    }
    p0->field_78 = v0.has ? 5 : 4;
    Unk_e80580(p0->field_360, 1, true);
    Unk_e80580(p0->field_368, 1, true);
}
