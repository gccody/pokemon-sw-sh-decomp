// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23f4660;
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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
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
struct Unk_143fa00_Result {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_143fa00_Result, field_60, 0x60);
struct Unk_243bea8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243bea8, field_48, 0x48);
struct Unk_243bea8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_143f7c0_Local68_18;
struct Unk_143f7c0_Local68 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_143f7c0_Local68_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_143f7c0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_143f7c0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143f7c0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_143f7c0_Local68, field_18, 0x18);
struct Unk_143f7c0_Local68_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_143f7c0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x488];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_143f7c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_143f7c0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_143f7c0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_143f7c0_Self, field_700, 0x700);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_143f7c0_Local68_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143f7c0_Local68_18, field_48, 0x48);
struct Unk_243bf78 {
    Unk_243bf78() {}
    Unk_243bf78(const Unk_243bf78&);
};
struct Unk_23f6a68 {
    Unk_23f6a68() {}
    Unk_23f6a68(const Unk_23f6a68&);
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_78f240(void*);
Unk_143fa00_Result* Unk_143fa00(void*);
void Unk_e7e890(void*, void*, u32);

// 0x710143f7c0
u64 Unk_143f7c0(void* a0) {
    Unk_143f7c0_Self* self = static_cast<Unk_143f7c0_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_143fa00_Result* r0 = Unk_143fa00(self);
    u64 v0 = self->field_700;
    r0->field_60 = v0;
    Unk_243bea8* r1 = Unk_e7c160_New<Unk_243bea8>(self).Release();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_243bea8_Object_48*>(&r1->field_48)->vf3();
    }
    Unk_790260_Owner* p0 = self->field_548;
    Unk_239a418* p1 = p0->field_58;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_243bf78>, p0, p1, nullptr, "ViewTop");
    Unk_790260_Owner* p2 = self->field_548;
    Unk_239a418* p3 = p2->field_58;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6a68>, p2, p3, nullptr, "ViewMessage");
    {
        Unk_143f7c0_Local68 l0;
        l0.field_0 = 0x4fb3ebe5e217e4e9;
        l0.field_8 = "common/tournament.dat";
        l0.field_10 = 0x15;
        l0.field_18 = nullptr;
        void* p4 = self->field_b8;
        if (p4 != nullptr) {
            {
                Unk_e7e890(p4, &l0, 0xa);
                Unk_143f7c0_Local68_18* p5 = l0.field_18;
                if (p5 != nullptr) {
                    u64 r2 = reinterpret_cast<Unk_143f7c0_Local68_18_48*>(&p5->field_48)->vf3();
                    l0.field_18 = nullptr;
                    return r2;
                }
            }
            return 0;
        }
    }
    return 0;
}
