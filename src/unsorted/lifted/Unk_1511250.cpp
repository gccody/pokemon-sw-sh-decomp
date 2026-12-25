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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1511250_Self_2c8;
struct Unk_239a418_Allocator;
struct Unk_24471b8;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_1511250_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1511250_Self {
    u64 _0[0x59];
    Unk_1511250_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1511250_Self, field_2c8, 0x2c8);
struct Unk_1511250_Local30_0;
struct Unk_1511250_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_1511250_Local30_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1511250_Self_2c8, field_48, 0x48);
struct Unk_1511250_Local30_0_60 {
    virtual void* vf0();
};
struct Unk_1511250_Local30_0 {
    u64 _0[0xc];
    Unk_1511250_Local30_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1511250_Local30_0, field_60, 0x60);
struct Unk_24471b8 {
    static Unk_239a418_Type* Unk_GetType();
};
void* Unk_e7c160(void*);

// 0x7101511250
u64 Unk_1511250(void* a0) {
    Unk_1511250_Self* self = static_cast<Unk_1511250_Self*>(a0);
    Unk_1511250_Self_2c8* r0 =
        reinterpret_cast<Unk_1511250_Self_2c8*>(Unk_New().Create<Unk_24471b8>(
            reinterpret_cast<Unk_239a418_Allocator*>(Unk_e7c160(self)), static_cast<void*>(self)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1511250_Self_2c8_48*>(&r0->field_48)->vf2();
    }
    Unk_1511250_Self_2c8* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1511250_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r0;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_1511250_Local30_0> l0 = r0->vf2();
        Unk_1511250_Local30_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_1511250_Local30_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            Unk_239a418_Type* r2 = Unk_24471b8::Unk_GetType();
            if (r1 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p2) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}
