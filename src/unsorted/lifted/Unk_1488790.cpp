// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_2440468;
struct Unk_24406f0;
struct Unk_24407c0;
struct Unk_2440bd0;
struct Unk_2440e40;
struct Unk_2440fe0;
struct Unk_2441180;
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
struct Unk_1488790_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1488790_S0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1488790_S0, field_88, 0x88);
struct Unk_1488790_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1488790_Arg1, field_50, 0x50);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2440960 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1488b90_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1488b90_S0 {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1488b90_S0, field_90, 0x90);
struct Unk_1488b90_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1488b90_Arg1, field_50, 0x50);
struct Unk_2441250 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_1488d70_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1488d70_S0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1488d70_S0, field_88, 0x88);
struct Unk_1488d70_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1488d70_Arg1, field_50, 0x50);
struct Unk_24402c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};

// 0x7101488790
Unk_239a418_Ref<Unk_239a418> Unk_1488790(void* a0, void* a1) {
    Unk_1488790_Arg1* p1_ = static_cast<Unk_1488790_Arg1*>(a1);
    Unk_1488790_Arg1_50* p0 = reinterpret_cast<Unk_1488790_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_2440960::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    u32 v0 = reinterpret_cast<Unk_1488790_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_88;
    switch (v0) {
        case 1:
            return Unk_e7c160_Next<Unk_2440fe0>(a0);
        case 3:
            return Unk_e7c160_Next<Unk_2440e40>(a0);
        case 2:
            return Unk_e7c160_Next<Unk_2441180>(a0);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}

// 0x7101488b90
Unk_239a418_Ref<Unk_239a418> Unk_1488b90(void* a0, void* a1) {
    Unk_1488b90_Arg1* p1_ = static_cast<Unk_1488b90_Arg1*>(a1);
    Unk_1488b90_Arg1_50* p0 = reinterpret_cast<Unk_1488b90_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_2441250::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    u32 v0 = reinterpret_cast<Unk_1488b90_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_90;
    switch (v0) {
        case 1:
            return Unk_e7c160_Next<Unk_2440468>(a0);
        case 2:
            return Unk_e7c160_Next<Unk_24407c0>(a0);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}

// 0x7101488d70
Unk_239a418_Ref<Unk_239a418> Unk_1488d70(void* a0, void* a1) {
    Unk_1488d70_Arg1* p1_ = static_cast<Unk_1488d70_Arg1*>(a1);
    Unk_1488d70_Arg1_50* p0 = reinterpret_cast<Unk_1488d70_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_24402c8::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    u32 v0 = reinterpret_cast<Unk_1488d70_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_88;
    switch (v0) {
        case 1:
            return Unk_e7c160_Next<Unk_24406f0>(a0);
        case 2:
            return Unk_e7c160_Next<Unk_2440bd0>(a0);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
