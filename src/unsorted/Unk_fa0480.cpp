// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_24025b0;
struct Unk_2402730;
struct Unk_2402800;
struct Unk_24028d0;
struct Unk_24029a0;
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
struct Unk_fa0480_Local28__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa0480_Self {
    u32 _0[0x151];
    u8 field_544;
    u8 _545[0x1bb];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_fa0480_Self, field_544, 0x544);
PKMN_OFFSET_ASSERT(Unk_fa0480_Self, field_700, 0x700);
struct Unk_fa0480_Local28__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_fa0480_Local28__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fa0480_Local28__0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fa0480_Local28__0, field_64, 0x64);
struct Unk_2401e68 {
    Unk_2401e68() {}
    Unk_2401e68(const Unk_2401e68&);
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_104e050(void*);
extern void* Unk_24ba598;

struct Unk_2401e68;
inline Unk_239a418_Ref<Unk_2401e68> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2401e68>();
    return Unk_Lock<Unk_2401e68>(static_cast<Unk_239a418_Handle*>(handle));
}
// 0x7100fa0480
Unk_239a418_Ref<Unk_239a418> Unk_fa0480(void* a0) {
    Unk_fa0480_Self* self = static_cast<Unk_fa0480_Self*>(a0);
    if (reinterpret_cast<Unk_fa0480_Local28__0*>(Unk_LockHandle(self->field_700).m_ptr)->field_64 !=
        0) {
        return Unk_239a418_Ref<Unk_239a418>();
    }
    u32 v1 =
        reinterpret_cast<Unk_fa0480_Local28__0*>(Unk_LockHandle(self->field_700).m_ptr)->field_60;
    switch (v1) {
        case 5:
            self->field_544 = 1;
            Unk_104e050(Unk_24ba598);
            return Unk_e7c160_Next<Unk_24025b0>(self);
        case 0:
            return Unk_239a418_Ref<Unk_239a418>();
        case 1:
            return Unk_e7c160_Next<Unk_24029a0>(self);
        case 2:
            return Unk_e7c160_Next<Unk_24028d0>(self);
        case 3:
            self->field_544 = 1;
            Unk_104e050(Unk_24ba598);
            return Unk_e7c160_Next<Unk_2402800>(self);
        case 4:
            return Unk_e7c160_Next<Unk_2402730>(self);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
