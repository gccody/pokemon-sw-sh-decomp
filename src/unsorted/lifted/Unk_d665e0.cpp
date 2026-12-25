// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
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
struct Unk_d665e0_Self {
    u64 _0[0x30];
    u8 field_180;
    u8 _181[0x17];
    u64 field_198;
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d665e0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_d665e0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_d665e0_Self, field_1a0, 0x1a0);
struct Unk_d665e0_Local28_0_58 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d665e0_S0 {
    u64 _0[0x97];
    u32 field_4b8;
    u8 _4bc[0x134];
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_d665e0_S0, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_d665e0_S0, field_5f0, 0x5f0);
struct Unk_d665e0_Local28_0 {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_d665e0_Local28_0, field_58, 0x58);
struct Unk_27d93e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};
struct Unk_27d93d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d93e8::Unk_GetType());
        return &type;
    }
};
bool Unk_c44310(u64, u32);
Unk_239a418_Ref<Unk_d665e0_Local28_0> Unk_c443f0(u64, u32);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_c44210(u64, u32);
extern u64 Unk_24ba638;

// 0x7100d665e0
void Unk_d665e0(void* a0) {
    Unk_d665e0_Self* self = static_cast<Unk_d665e0_Self*>(a0);
    u32 v0 = self->field_1a0;
    switch (v0) {
        case 0:
            if (!Unk_c44310(Unk_24ba638, 0)) {
                break;
            }
            ++self->field_1a0;
        case 1:
            Unk_d665e0_S0* p1;
            {
                Unk_239a418_Ref<Unk_d665e0_Local28_0> l0 = Unk_c443f0(Unk_24ba638, 3);
                Unk_d665e0_Local28_0_58* p0 =
                    reinterpret_cast<Unk_d665e0_Local28_0_58*>(&l0.m_ptr->field_58);
                void* r0 = p0->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27d93d8::Unk_GetType())) {
                    p1 = nullptr;
                } else {
                    p1 = reinterpret_cast<Unk_d665e0_S0*>(reinterpret_cast<u8*>(p0) - 0x58);
                }
            }
            if (p1 != nullptr) {
                p1->field_5f0 = self->field_198;
                if (self->field_180 != 0) {
                    p1->field_4b8 = 2;
                } else {
                    if (p1->field_4b8 != 1) {
                        p1->field_4b8 = 0;
                    }
                }
            }
            ++self->field_1a0;
        case 2:
            Unk_c44410(Unk_24ba638, 3, 1, 0, 0, 2, false, true);
            ++self->field_1a0;
        case 3:
            if (!Unk_c44210(Unk_24ba638, 3)) {
                break;
            }
            ++self->field_1a0;
            break;
    }
}
