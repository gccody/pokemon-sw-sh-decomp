// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23ff0f0;
struct Unk_23ff9f0;
struct Unk_23ffd30;
struct Unk_23fff88;
struct Unk_24002a0;
struct Unk_24003a0;
struct Unk_24007d0;
struct Unk_2400a60;
struct Unk_2400d50;
struct Unk_2400e80;
struct Unk_2400fb0;
struct Unk_24010e0;
struct Unk_2401578;
struct Unk_24016b8;
struct Unk_24017f8;
struct Unk_2401938;
template <typename>
struct Unk_239a418_Ref;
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
    void* Unk_f63c30(void*, void*, void*);
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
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
inline Unk_239a418_Ref<void> Unk_f63c30_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_f63c30(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_f63c30_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_f63c30_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_f63c30_New(void* self) {
    return Unk_f63c30_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_f63c30_Next(void* self) {
    return Unk_f63c30_New(self);
}
struct Unk_Optional {
    bool field_0 = false;
    u32 field_4 = 0;
};
struct Unk_f5e3a0_Local38__0 {
    u64 _0[0xc];
    Unk_Optional field_60;
    u64 _68;
    Unk_Optional field_70;
};
PKMN_OFFSET_ASSERT(Unk_f5e3a0_Local38__0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f5e3a0_Local38__0, field_70, 0x70);
struct Unk_f5e3a0_Self {
    u64 _0[0xe3];
    void* field_718;
};
PKMN_OFFSET_ASSERT(Unk_f5e3a0_Self, field_718, 0x718);
struct Unk_23ff530 {
    Unk_23ff530() {}
    Unk_23ff530(const Unk_23ff530&);
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

inline Unk_239a418_Ref<Unk_23ff530> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23ff530>();
    return Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(handle));
}
inline void Unk_Get60(Unk_f5e3a0_Self* self, Unk_Optional* out) {
    Unk_239a418_Ref<Unk_23ff530> data = Unk_LockHandle(self->field_718);
    *out = reinterpret_cast<Unk_f5e3a0_Local38__0*>(data.m_ptr)->field_60;
}
inline void Unk_Get70(Unk_f5e3a0_Self* self, Unk_Optional* out) {
    Unk_239a418_Ref<Unk_23ff530> data = Unk_LockHandle(self->field_718);
    *out = reinterpret_cast<Unk_f5e3a0_Local38__0*>(data.m_ptr)->field_70;
}

// 0x7100f5e3a0
Unk_239a418_Ref<Unk_239a418> Unk_f5e3a0(void* a0) {
    Unk_f5e3a0_Self* self = static_cast<Unk_f5e3a0_Self*>(a0);
    Unk_Optional done;
    Unk_Get70(self, &done);
    if (done.field_0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    Unk_Optional state;
    Unk_Get60(self, &state);
    if (!state.field_0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    switch (state.field_4) {
        case 0:
            return Unk_e7c160_Next<Unk_23ff0f0>(self);
        case 1:
            return Unk_e7c160_Next<Unk_23ffd30>(self);
        case 2:
            return Unk_e7c160_Next<Unk_24003a0>(self);
        case 3:
            return Unk_e7c160_Next<Unk_2400e80>(self);
        case 4:
            return Unk_e7c160_Next<Unk_24007d0>(self);
        case 5:
            return Unk_e7c160_Next<Unk_2400fb0>(self);
        case 6:
            return Unk_e7c160_Next<Unk_2400d50>(self);
        case 7:
            return Unk_e7c160_Next<Unk_24010e0>(self);
        case 8:
            return Unk_e7c160_Next<Unk_24017f8>(self);
        case 9:
            return Unk_e7c160_Next<Unk_2401578>(self);
        case 0xa:
            return Unk_e7c160_Next<Unk_2401938>(self);
        case 0xb:
            return Unk_e7c160_Next<Unk_24016b8>(self);
        case 0xc:
            return Unk_e7c160_Next<Unk_23ff9f0>(self);
        case 0xd:
            return Unk_e7c160_Next<Unk_23fff88>(self);
        case 0xe:
            return Unk_e7c160_Next<Unk_2400a60>(self);
        case 0xf:
            return Unk_e7c160_Next<Unk_24002a0>(self);
        case 0x10:
            return Unk_f63c30_Next(self);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
