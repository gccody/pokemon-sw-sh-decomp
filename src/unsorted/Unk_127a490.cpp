// Scope: common
#include <string.h>
#include <types.h>
struct Unk_125a0f0;
struct Unk_127aa80;
struct Unk_127aa80_arg1;
struct Unk_127aa90;
struct Unk_127aa90_arg1;
struct Unk_2427f68_30;
struct Unk_2427f68_Callable;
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
struct Unk_127a490_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_127a490_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u64 field_68;
};
struct Unk_2427f68 {
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>&);
    void Unk_12630d0(const u64&);
    void Unk_1263a40(const Unk_2427f68_Callable&);
    void Unk_1263640();
};
struct Unk_127a490_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    void* field_20;
    u8 _28[0x60];
};
struct Unk_127a490_Self_60;
struct Unk_127a490_Self_68;
struct Unk_127a490_Self {
    u64 _0[0xc];
    Unk_127a490_Self_60* field_60;
    Unk_127a490_Self_68* field_68;
};
struct Unk_127a490_Self_68 {
    u64 _0[0xc];
    Unk_127a490_Self_68_60* field_60;
};
struct Unk_127a490_Self_60 {
    u64 _0[0xc];
    Unk_127a490_Self_60_60* field_60;
};
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
Unk_239a418_Ref<void> Unk_e7eb10(u64, u32);
void Unk_127a970(void*) __attribute__((visibility("hidden")));
void Unk_127aa70_update() __attribute__((visibility("hidden")));
void Unk_127aa80_set(const Unk_127aa80*, Unk_127aa80_arg1*) __attribute__((visibility("hidden")));
void Unk_127aa90_set(const Unk_127aa90*, Unk_127aa90_arg1*) __attribute__((visibility("hidden")));

// 0x710127a490
void Unk_127a490(void* a0, u64 a1) {
    Unk_127a490_Self* self = static_cast<Unk_127a490_Self*>(a0);
    void* p2;
    Unk_127a490_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_127a490_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r0 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
    Unk_127a490_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r1;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_239a418_Ref<void> l0 = Unk_e7eb10(p3->field_68, 0);
    r0->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l0));
    Unk_127a490_Localc0 l1;
    l1.field_0 = a1;
    r0->Unk_12630d0(*reinterpret_cast<u64*>(&l1));
    l1.field_20 = p2;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127a970));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127aa70_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127aa80_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127aa90_set));
    r0->Unk_1263a40(*reinterpret_cast<Unk_2427f68_Callable*>(&l1));
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p7 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p7);
    }
    r0->Unk_1263640();
}
