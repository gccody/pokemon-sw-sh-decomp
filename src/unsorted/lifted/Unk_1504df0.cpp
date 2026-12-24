// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_59b2c0;
struct Unk_59b2d0;
struct Unk_59b2e0;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
// The object of a handle if it's a T, without a reference of its own.
struct Unk_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_ObjectAs(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_Typed* object = *reinterpret_cast<Unk_Typed**>(static_cast<u8*>(handle.m_ptr) + 0x60);
    if (object == nullptr || !Unk_IsKind(object->vf0(), GetType()))
        return nullptr;
    return reinterpret_cast<T*>(reinterpret_cast<u8*>(object) - 0x50);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1504df0_Self_168 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_1504df0_Local28_0;
struct Unk_1504df0_Local28 {
    Unk_1504df0_Local28() {}
    Unk_1504df0_Local28(const Unk_1504df0_Local28&);
    Unk_1504df0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1504df0_Local28, field_0, 0x0);
struct Unk_1504df0_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_1504df0_Self {
    u64 _0[0x2d];
    Unk_1504df0_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_1504df0_Self, field_168, 0x168);
struct Unk_1504df0_Local28_0 {
    u64 _0[0xc];
    Unk_1504df0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1504df0_Local28_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
struct Unk_1504f90_Self_168 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_1504f90_Local28_0;
struct Unk_1504f90_Local28 {
    Unk_1504f90_Local28() {}
    Unk_1504f90_Local28(const Unk_1504f90_Local28&);
    Unk_1504f90_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1504f90_Local28, field_0, 0x0);
struct Unk_1504f90_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1504f90_Self {
    u64 _0[0x2d];
    Unk_1504f90_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_1504f90_Self, field_168, 0x168);
struct Unk_1504f90_Local28_0 {
    u64 _0[0xc];
    Unk_1504f90_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1504f90_Local28_0, field_60, 0x60);
struct Unk_1505130_Self_168 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_1505130_Local28_0;
struct Unk_1505130_Local28 {
    Unk_1505130_Local28() {}
    Unk_1505130_Local28(const Unk_1505130_Local28&);
    Unk_1505130_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1505130_Local28, field_0, 0x0);
struct Unk_1505130_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1505130_Self {
    u64 _0[0x2d];
    Unk_1505130_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_1505130_Self, field_168, 0x168);
struct Unk_1505130_Local28_0 {
    u64 _0[0xc];
    Unk_1505130_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1505130_Local28_0, field_60, 0x60);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_239a418_Ref<void> Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_59b2c0_set(Unk_59b2c0*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_59b2d0_clearField402(Unk_59b2d0*);
bool Unk_59b2e0_getField402(const Unk_59b2e0*);

// 0x7101504df0
void Unk_1504df0(void* a0) {
    Unk_1504df0_Self* self = static_cast<Unk_1504df0_Self*>(a0);
    void* p6 = Unk_ObjectAs<void, Unk_b4a5e0>(Unk_b33a30(
        static_cast<const Unk_b33500_Self*>(
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78)).m_ptr),
        Unk_239a418_Ref<Unk_239a418>(self->field_168->vf2())));
    Unk_59b2c0_set(static_cast<Unk_59b2c0*>(p6));
}

// 0x7101504f90
void Unk_1504f90(void* a0) {
    Unk_1504f90_Self* self = static_cast<Unk_1504f90_Self*>(a0);
    void* p6 = Unk_ObjectAs<void, Unk_b4a5e0>(Unk_b33a30(
        static_cast<const Unk_b33500_Self*>(
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78)).m_ptr),
        Unk_239a418_Ref<Unk_239a418>(self->field_168->vf2())));
    Unk_59b2d0_clearField402(static_cast<Unk_59b2d0*>(p6));
}

// 0x7101505130
bool Unk_1505130(void* a0) {
    Unk_1505130_Self* self = static_cast<Unk_1505130_Self*>(a0);
    void* p6 = Unk_ObjectAs<void, Unk_b4a5e0>(Unk_b33a30(
        static_cast<const Unk_b33500_Self*>(
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78)).m_ptr),
        Unk_239a418_Ref<Unk_239a418>(self->field_168->vf2())));
    return Unk_59b2e0_getField402(static_cast<const Unk_59b2e0*>(p6));
}
