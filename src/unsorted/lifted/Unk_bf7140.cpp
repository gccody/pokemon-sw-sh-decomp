// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59e970;
struct Unk_5c5e30;
template <typename>
struct Unk_59bee0_Tag;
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
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_239ca40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_48, 0x48);
struct Unk_bf7140_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x8];
    Unk_239ca40* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf7140_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bf7140_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bf7140_Self, field_80, 0x80);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf7140_S0 {
    u32 _0[0x1];
};
struct Unk_239eab0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239eab0, field_48, 0x48);
struct Unk_bfd4d0_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x8];
    Unk_239eab0* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfd4d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bfd4d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bfd4d0_Self, field_80, 0x80);
struct Unk_bfd4d0_S0 {
    u32 _0[0x1];
};
struct Unk_c182b0_Self {
    u64 _0[0xf5];
    u64 field_7a8[4];
    u64 field_7c8;
};
PKMN_OFFSET_ASSERT(Unk_c182b0_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_c182b0_Self, field_7c8, 0x7c8);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_59e970_setField0(Unk_59e970*, u64);
void Unk_5c5e30_setField0(Unk_5c5e30*, u64);

// 0x7100bf7140
void Unk_bf7140(void* a0) {
    Unk_bf7140_Self* self = static_cast<Unk_bf7140_Self*>(a0);
    if (self->field_78 != nullptr) {
        return;
    }
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_bf7140_S0 l0;
    Unk_Share<Unk_239ca40>(
        self->field_78,
        Unk_59bee0<Unk_239ca40>(p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0)));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_59e970_setField0(reinterpret_cast<Unk_59e970*>(self->field_80),
                         reinterpret_cast<u64>(self->field_78));
}

// 0x7100bfd4d0
void Unk_bfd4d0(void* a0) {
    Unk_bfd4d0_Self* self = static_cast<Unk_bfd4d0_Self*>(a0);
    if (self->field_78 != nullptr) {
        return;
    }
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_bfd4d0_S0 l0;
    Unk_Share<Unk_239eab0>(
        self->field_78,
        Unk_59bee0<Unk_239eab0>(p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_239eab0>*>(&l0)));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_5c5e30_setField0(reinterpret_cast<Unk_5c5e30*>(self->field_80),
                         reinterpret_cast<u64>(self->field_78));
}

// 0x7100c182b0
bool Unk_c182b0(void* a0, u64 a1) {
    Unk_c182b0_Self* self = static_cast<Unk_c182b0_Self*>(a0);
    for (u32 i = 0; i < 4; ++i) {
        if (self->field_7a8[i] == a1) {
            return true;
        }
    }
    return self->field_7c8 == a1;
}
