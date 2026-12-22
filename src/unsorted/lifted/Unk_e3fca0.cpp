// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e3cdc0;
struct Unk_eb5750;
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
struct Unk_e3fca0_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f1b08 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5ec8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1b08, field_48, 0x48);
struct Unk_23f1b08_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3fca0_Self_100_0;
struct Unk_e3fca0_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x90];
    Unk_e3fca0_Self_100_0** field_100;
    u64 field_108;
    u8 _110[0x10];
    void* field_120;
};
PKMN_OFFSET_ASSERT(Unk_e3fca0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3fca0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e3fca0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_e3fca0_Self, field_120, 0x120);
struct Unk_e3fca0_Self_100_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x178];
    void* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_e3fca0_Self_100_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e3fca0_Self_100_0, field_1c8, 0x1c8);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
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
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_239a418, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_239a418, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_239a418, field_40, 0x40);
struct Unk_23f1a48_Base : Unk_239a418 {
    void vf0();
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f1a48_Base, field_58, 0x58);
struct Unk_23f1a48 : Unk_23f1a48_Base {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void vf0();
    Unk_23f1a48();
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f1a48, field_60, 0x60);
void Unk_13f8d00(void*);
void Unk_eb5750_call(Unk_eb5750*);
void Unk_e3cdc0_clearField60(Unk_e3cdc0*);

// 0x7100e3fca0
void Unk_e3fca0(void* a0) {
    Unk_e3fca0_Self* self = static_cast<Unk_e3fca0_Self*>(a0);
    u64 v0 = self->field_108;
    Unk_e3fca0_Self_100_0** p0 = self->field_100;
    Unk_e3fca0_Self_100_0** p1 = &p0[v0];
    Unk_e3fca0_Self_100_0** p2 = p0;
    while (p2 != p1) {
        Unk_e3fca0_Self_100_0* p3 = *p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e3fca0_Self_100_0_48*>(&p3->field_48)->vf2();
        }
        Unk_13f8d00(p3->field_1c8);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e3fca0_Self_100_0_48*>(&p3->field_48)->vf3();
        }
        p2 = p2 + 1;
    }
    void* p4 = self->field_68;
    Unk_23f1b08* p5;
    if (p4 != nullptr) {
        Unk_23f1b08* r0 = Unk_LockAs<Unk_23f1b08>(p4).Release();
        p5 = r0;
    } else {
        p5 = nullptr;
    }
    Unk_eb5750_call(reinterpret_cast<Unk_eb5750*>(p5));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_23f1b08_Object_48*>(&p5->field_48)->vf3();
    }
    Unk_e3cdc0_clearField60(static_cast<Unk_e3cdc0*>(self->field_120));
}

// 0x7100e412b0
Unk_23f1a48::Unk_23f1a48() : Unk_23f1a48_Base() {
    field_60 = 0;
}
