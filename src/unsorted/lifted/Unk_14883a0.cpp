// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_2440398;
struct Unk_2440890;
struct Unk_2440a30;
struct Unk_2440ca0;
struct Unk_2440d70;
struct Unk_2440f10;
struct Unk_24410b0;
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
struct Unk_14883a0_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14883a0_Self {
    u64 _0[0xe5];
    bool field_728;
};
PKMN_OFFSET_ASSERT(Unk_14883a0_Self, field_728, 0x728);
struct Unk_14883a0_S0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14883a0_S0, field_88, 0x88);
struct Unk_14883a0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14883a0_Arg1, field_50, 0x50);
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24413f0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_14885d0_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14885d0_S0 {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_14885d0_S0, field_90, 0x90);
struct Unk_14885d0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14885d0_Arg1, field_50, 0x50);
struct Unk_2440550 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_14889d0_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14889d0_S0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14889d0_S0, field_88, 0x88);
struct Unk_14889d0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14889d0_Arg1, field_50, 0x50);
struct Unk_24401f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_148ddf0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_148ddf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_148ddf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_148ddf0_Self, field_88, 0x88);
struct Unk_148f630_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_148f630_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_148f630_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_148f630_Self, field_88, 0x88);
struct Unk_1492f40_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1492f40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1492f40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1492f40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1492f40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1492f40_Self, field_98, 0x98);
struct Unk_1497b70_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1497b70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1497b70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1497b70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1497b70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1497b70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1497b70_Self, field_a0, 0xa0);
bool Unk_eb6530(void*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);

// 0x71014883a0
Unk_239a418_Ref<Unk_239a418> Unk_14883a0(void* a0, void* a1) {
    Unk_14883a0_Self* self = static_cast<Unk_14883a0_Self*>(a0);
    Unk_14883a0_Arg1* p1_ = static_cast<Unk_14883a0_Arg1*>(a1);
    Unk_14883a0_Arg1_50* p0 = reinterpret_cast<Unk_14883a0_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_24413f0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    u32 v0 = reinterpret_cast<Unk_14883a0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_88;
    if (v0 == 1) {
        return Unk_e7c160_Next<Unk_2440398>(self);
    }
    self->field_728 = false;
    if (v0 == 3) {
        return Unk_e7c160_Next<Unk_2440a30>(self);
    }
    return Unk_e7c160_Next<Unk_2440d70>(self);
}

// 0x71014885d0
Unk_239a418_Ref<Unk_239a418> Unk_14885d0(void* a0, void* a1) {
    Unk_14885d0_Arg1* p1_ = static_cast<Unk_14885d0_Arg1*>(a1);
    Unk_14885d0_Arg1_50* p0 = reinterpret_cast<Unk_14885d0_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_2440550::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_14885d0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_90 == 1) {
        return Unk_e7c160_Next<Unk_24410b0>(a0);
    }
    return Unk_e7c160_Next<Unk_2440ca0>(a0);
}

// 0x71014889d0
Unk_239a418_Ref<Unk_239a418> Unk_14889d0(void* a0, void* a1) {
    Unk_14889d0_Arg1* p1_ = static_cast<Unk_14889d0_Arg1*>(a1);
    Unk_14889d0_Arg1_50* p0 = reinterpret_cast<Unk_14889d0_Arg1_50*>(&p1_->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_24401f8::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    if (reinterpret_cast<Unk_14889d0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_88 == 1) {
        return Unk_e7c160_Next<Unk_2440f10>(a0);
    }
    return Unk_e7c160_Next<Unk_2440890>(a0);
}

// 0x710148ddf0
bool Unk_148ddf0(void* a0) {
    Unk_148ddf0_Self* self = static_cast<Unk_148ddf0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    return (Unk_eb7790(self->field_88) & ~v0 & 1) != 0;
}

// 0x710148f630
bool Unk_148f630(void* a0) {
    Unk_148f630_Self* self = static_cast<Unk_148f630_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    return (Unk_eb7830(self->field_88) & ~v0 & 1) != 0;
}

// 0x7101492f40
bool Unk_1492f40(void* a0) {
    Unk_1492f40_Self* self = static_cast<Unk_1492f40_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    s32 v1 = v0 | Unk_eb6530(self->field_88);
    s32 v2 = v1 | Unk_eb6530(self->field_90);
    return (Unk_eb7830(self->field_98) & ~v2 & 1) != 0;
}

// 0x7101497b70
bool Unk_1497b70(void* a0) {
    Unk_1497b70_Self* self = static_cast<Unk_1497b70_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    s32 v0 = r0 | Unk_eb6530(self->field_80);
    s32 v1 = v0 | Unk_eb6530(self->field_88);
    s32 v2 = v1 | Unk_eb6530(self->field_90);
    s32 v3 = v2 | Unk_eb6530(self->field_98);
    return (Unk_eb7830(self->field_a0) & ~v3 & 1) != 0;
}
