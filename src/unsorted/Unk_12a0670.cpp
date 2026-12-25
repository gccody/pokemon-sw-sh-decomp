// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_242bbc8;  // src/unsorted/Unk_12a3300.cpp
struct Unk_242bd10;  // src/unsorted/Unk_12a3300.cpp
struct Unk_2449788;
struct Unk_2449a70;
struct Unk_2449c40;
struct Unk_2449d10;
struct Unk_2449de0;
struct Unk_2449eb0;
struct Unk_2449f80;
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
struct Unk_New {
    void* Unk_12a34f0(void*, void*, void*);
    template <typename T, typename... Args>
    T* Create(Unk_239a418_Allocator*, Args&&...);  // src/gflib3/Unk_New.h
    void* Unk_12a3190(void*, void*, void*);
    void* Unk_12a3650(void*, void*, void*);
    void* Unk_12a37c0(void*, void*, void*);
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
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
inline Unk_239a418_Ref<void> Unk_12a34f0_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(Unk_New().Unk_12a34f0(allocator, &a, &b));
}
inline Unk_239a418_Ref<void> Unk_12a34f0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_12a34f0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_12a34f0_New(void* self) {
    return Unk_12a34f0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12a34f0_Next(void* self) {
    return Unk_12a34f0_New(self);
}
inline Unk_239a418_Ref<void> Unk_12a3300_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(
        Unk_New().Create<Unk_242bd10>(static_cast<Unk_239a418_Allocator*>(allocator),
                                      static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                      static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
inline Unk_239a418_Ref<void> Unk_12a3300_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_12a3300_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_12a3300_New(void* self) {
    return Unk_12a3300_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12a3300_Next(void* self) {
    return Unk_12a3300_New(self);
}
inline Unk_239a418_Ref<void> Unk_12a3190_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(Unk_New().Unk_12a3190(allocator, &a, &b));
}
inline Unk_239a418_Ref<void> Unk_12a3190_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_12a3190_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_12a3190_New(void* self) {
    return Unk_12a3190_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12a3190_Next(void* self) {
    return Unk_12a3190_New(self);
}
inline Unk_239a418_Ref<void> Unk_12a3650_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(Unk_New().Unk_12a3650(allocator, &a, &b));
}
inline Unk_239a418_Ref<void> Unk_12a3650_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_12a3650_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_12a3650_New(void* self) {
    return Unk_12a3650_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12a3650_Next(void* self) {
    return Unk_12a3650_New(self);
}
inline Unk_239a418_Ref<void> Unk_12a37c0_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(Unk_New().Unk_12a37c0(allocator, &a, &b));
}
inline Unk_239a418_Ref<void> Unk_12a37c0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_12a37c0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_12a37c0_New(void* self) {
    return Unk_12a37c0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12a37c0_Next(void* self) {
    return Unk_12a37c0_New(self);
}
inline Unk_239a418_Ref<void> Unk_12a3930_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(
        Unk_New().Create<Unk_242bbc8>(static_cast<Unk_239a418_Allocator*>(allocator),
                                      static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                      static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
inline Unk_239a418_Ref<void> Unk_12a3930_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_12a3930_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_12a3930_New(void* self) {
    return Unk_12a3930_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12a3930_Next(void* self) {
    return Unk_12a3930_New(self);
}
struct Unk_12a0670_Self {
    u64 _0[0xe0];
    u32* field_700;
    u64 _708;
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_12a0670_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_12a0670_Self, field_710, 0x710);
struct Unk_12a0670_Arg1 {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_12a0670_Arg1, field_78, 0x78);
void Unk_14dbab0(void*);

// 0x71012a0670
Unk_239a418_Ref<Unk_239a418> Unk_12a0670(void* a0, void* a1) {
    Unk_12a0670_Self* self = static_cast<Unk_12a0670_Self*>(a0);
    Unk_12a0670_Arg1* step = static_cast<Unk_12a0670_Arg1*>(a1);
    if (step == nullptr) {
        if (*self->field_700 != 0) {
            return Unk_12a3300_Next(self);
        }
        return Unk_12a3190_Next(self);
    }
    switch (step->field_78) {
        case 0:
            return Unk_12a34f0_Next(self);
        case 1:
            return Unk_12a3300_Next(self);
        case 2:
            return Unk_12a3190_Next(self);
        case 3:
            return Unk_12a3650_Next(self);
        case 4:
            return Unk_12a37c0_Next(self);
        case 5:
            return Unk_12a3930_Next(self);
        case 6:
            Unk_14dbab0(self->field_710);
            break;
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
