// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_2430628;
struct Unk_2430958;
struct Unk_2430a28;
struct Unk_2430ba8;
struct Unk_2430d28;
struct Unk_2430e10;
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
struct Unk_Optional {
    bool field_0 = false;
    u32 field_4 = 0;
};
struct Unk_1326d50_Local38__0 {
    u64 _0[0xc];
    Unk_Optional field_60;
    u64 _68;
    Unk_Optional field_70;
};
PKMN_OFFSET_ASSERT(Unk_1326d50_Local38__0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1326d50_Local38__0, field_70, 0x70);
struct Unk_1326d50_Self {
    u64 _0[0xe0];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_1326d50_Self, field_700, 0x700);
struct Unk_24307f8 {
    Unk_24307f8() {}
    Unk_24307f8(const Unk_24307f8&);
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

inline Unk_239a418_Ref<Unk_24307f8> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_24307f8>();
    return Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(handle));
}
inline void Unk_Get60(Unk_1326d50_Self* self, Unk_Optional* out) {
    Unk_239a418_Ref<Unk_24307f8> data = Unk_LockHandle(self->field_700);
    *out = reinterpret_cast<Unk_1326d50_Local38__0*>(data.m_ptr)->field_60;
}
inline void Unk_Get70(Unk_1326d50_Self* self, Unk_Optional* out) {
    Unk_239a418_Ref<Unk_24307f8> data = Unk_LockHandle(self->field_700);
    *out = reinterpret_cast<Unk_1326d50_Local38__0*>(data.m_ptr)->field_70;
}

// 0x7101326d50
Unk_239a418_Ref<Unk_239a418> Unk_1326d50(void* a0) {
    Unk_1326d50_Self* self = static_cast<Unk_1326d50_Self*>(a0);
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
            return Unk_e7c160_Next<Unk_2430958>(self);
        case 1:
            return Unk_e7c160_Next<Unk_2430628>(self);
        case 2:
            return Unk_e7c160_Next<Unk_2430ba8>(self);
        case 3:
            return Unk_e7c160_Next<Unk_2430a28>(self);
        case 4:
            return Unk_e7c160_Next<Unk_2430d28>(self);
        case 5:
            return Unk_e7c160_Next<Unk_2430e10>(self);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
