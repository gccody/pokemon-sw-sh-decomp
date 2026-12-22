// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_243bea8;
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
struct Unk_239a418_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_As(void* object) {
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = static_cast<Unk_239a418_Typed*>(object)->vf0();
    Unk_239a418_Type* kind = GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<T*>(static_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_143b510_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_143b510_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_143b510_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_143b510_Self, field_88, 0x88);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_144a090_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_144a090_S0 {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_144a090_S0, field_90, 0x90);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_144a090_Self_68;
struct Unk_144a090_Self {
    u64 _0[0xd];
    Unk_144a090_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_144a090_Self, field_68, 0x68);
struct Unk_144a090_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_144a090_Self_68, field_48, 0x48);
struct Unk_144a090_Local40_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_144a090_Local40_0, field_60, 0x60);
struct Unk_243c268 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb6530(void*);
bool Unk_eb7830(void*);
Unk_239a418_Ref<Unk_144a090_Local40_0> Unk_144a170(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x710143b510
bool Unk_143b510(void* a0) {
    Unk_143b510_Self* self = static_cast<Unk_143b510_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    return (Unk_eb7830(self->field_88) & ~v0 & 1) != 0;
}

// 0x710143fc00
Unk_239a418_Ref<Unk_239a418> Unk_143fc00(void* a0, u64 a1) {
    if (a1 != 0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_e7c160_Next<Unk_243bea8>(a0);
}

// 0x710144a090
void Unk_144a090(void* a0, u64 a1) {
    Unk_144a090_Self* self = static_cast<Unk_144a090_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_144a090_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_144a090_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_144a090_Local40_0> l1 = Unk_144a170(p0, &l0);
        Unk_144a090_Local40_0* p1 = l1.m_ptr;
        void* p3;
        if (p1 != nullptr) {
            void* p2 = p1->field_60;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_144a090_S0* p4 = Unk_As<Unk_144a090_S0, Unk_243c268::Unk_GetType>(p3);
        p4->field_90 = a1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_144a090_Self_68_48*>(&p0->field_48)->vf3();
}
