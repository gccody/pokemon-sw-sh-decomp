// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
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
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_141a490(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_141a490_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_141a490(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_141a490_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_141a490_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_141a490_New(void* self) {
    return Unk_141a490_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_141a490_Next(void* self) {
    return Unk_141a490_New(self);
}
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_14233f0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14233f0_Local60;
struct Unk_d0c0_String {
    Unk_14233f0_Local60 Unk_5cfaf0() const;
};
struct Unk_14233f0_Local60_18;
struct Unk_14233f0_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_14233f0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14233f0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14233f0_Local60, field_18, 0x18);
struct Unk_14233f0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14233f0_Self_78_0_50 {
    virtual void* vf0();
};
struct Unk_14233f0_Arg1_18;
struct Unk_14233f0_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    Unk_14233f0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14233f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14233f0_Arg1, field_18, 0x18);
struct Unk_14233f0_Self_78_0;
struct Unk_14233f0_Self {
    u64 _0[0xf];
    Unk_14233f0_Self_78_0** field_78;
    Unk_14233f0_Self_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_14233f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14233f0_Self, field_80, 0x80);
struct Unk_14233f0_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14233f0_Arg1_18, field_48, 0x48);
struct Unk_14233f0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14233f0_Local60_18, field_48, 0x48);
struct Unk_14233f0_Self_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14233f0_Self_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14233f0_Self_78_0, field_5c0, 0x5c0);
struct Unk_23f65d0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f64b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f65d0::Unk_GetType());
        return &type;
    }
};

// 0x7101419460
Unk_239a418_Ref<Unk_239a418> Unk_1419460(void* a0, u64 a1) {
    if (a1 != 0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_141a490_Next(a0);
}

// 0x71014233f0
u64 Unk_14233f0(void* a0, void* a1) {
    Unk_14233f0_Self* self = static_cast<Unk_14233f0_Self*>(a0);
    Unk_14233f0_Arg1* p1_ = static_cast<Unk_14233f0_Arg1*>(a1);
    Unk_14233f0_Self_78_0** p0 = self->field_78;
    Unk_14233f0_Self_78_0** p1 = self->field_80;
    u64 v0 = p1_->field_0;
    Unk_14233f0_Arg1_18* p2 = p1_->field_18;
    Unk_14233f0_Self_78_0** p3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14233f0_Arg1_18_48*>(&p2->field_48)->vf2();
        p3 = p0;
    } else {
        p3 = p0;
    }
    p3 =
        [&] {
            for (Unk_Iterator<Unk_14233f0_Self_78_0*> it = {p3}; it.item != p1; ++it) {
                Unk_14233f0_Local60 l0 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0();
                u64 v1 = l0.field_0;
                Unk_14233f0_Local60_18* p4 = l0.field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_14233f0_Local60_18_48*>(&p4->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                if (v1 == v0) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_14233f0_Self_78_0*>{p1};
        }()
            .item;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14233f0_Arg1_18_48*>(&p2->field_48)->vf3();
    }
    if (self->field_80 != p3) {
        Unk_14233f0_Self_78_0* p5 = *p3;
        if (p5 != nullptr) {
            Unk_14233f0_Self_78_0_50* p6 =
                reinterpret_cast<Unk_14233f0_Self_78_0_50*>(&p5->field_50);
            void* r0 = p6->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f64b0::Unk_GetType())) {
                return reinterpret_cast<u64>(p6) - 0x50;
            }
        }
    }
    return 0;
}
