// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_1143be0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1143be0_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x42];
    bool field_92;
};
PKMN_OFFSET_ASSERT(Unk_1143be0_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1143be0_S2, field_92, 0x92);
struct Unk_1143be0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241a148 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);
struct Unk_1143be0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1143be0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1143be0_S0, field_68, 0x68);
struct Unk_1144590_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1144590_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1144590_Self {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1144590_Self, field_60, 0x60);
struct Unk_1144590_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x41];
    u8 field_91;
};
PKMN_OFFSET_ASSERT(Unk_1144590_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1144590_S0, field_91, 0x91);
struct Unk_1144590_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1144590_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1144590_S1, field_90, 0x90);
template <class T0>
Unk_239a418_Ref<T0> Unk_113e530();
Unk_239a418_Type* Unk_1146270();
void Unk_1143d70(void*, u32);

// 0x7101143be0
void Unk_1143be0() {
    Unk_239a418_Ref<Unk_241a148> l0 = Unk_113e530<Unk_241a148>();
    Unk_241a148* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = p0->field_60;
    Unk_1143be0_S0* p3;
    if (p1 != nullptr) {
        Unk_1143be0_S0* p2 = Unk_LockWith<Unk_1143be0_S0, Unk_1146270>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_1143be0_S1* p4 = reinterpret_cast<Unk_1143be0_S1*>(&p3->field_48);
    bool v0 = p3->field_68;
    if (p3 != nullptr) {
        p4->vf3();
    }
    if (v0 == 0) {
        void* p5 = Unk_Get(Unk_Get(l0.m_ptr)->field_60);
        Unk_1143be0_S2* p7;
        if (p5 != nullptr) {
            Unk_1143be0_S2* p6 = Unk_LockWith<Unk_1143be0_S2, Unk_1146270>(p5);
            p7 = p6;
        } else {
            p7 = nullptr;
        }
        Unk_1143be0_S3* p8 = reinterpret_cast<Unk_1143be0_S3*>(&p7->field_48);
        p7->field_92 = false;
        if (p7 != nullptr) {
            p8->vf3();
        }
        u64 l1;
        l1 = 0;
        Unk_1143d70(&l1, 0);
    }
}

// 0x7101144590
bool Unk_1144590(void* a0) {
    Unk_1144590_Self* self = static_cast<Unk_1144590_Self*>(a0);
    void* p0;
    Unk_1144590_S0* p1;
    Unk_1144590_S0* p2;
    bool v0;
    void* p3;
    Unk_1144590_S1* p4;
    Unk_1144590_S1* p5;
    Unk_1144590_S2* p6;
    u8 v1;
    u32 v2;
label0:;
    p0 = self->field_60;
    if (p0 != nullptr) {
    label1:;
        p1 = Unk_LockWith<Unk_1144590_S0, Unk_1146270>(p0);
        p2 = p1;
    } else {
    label2:;
        p2 = nullptr;
    }
label3:;
    if (p2->field_91 != 0) {
    label4:;
        v0 = true;
    } else {
    label5:;
        p3 = self->field_60;
        if (p3 != nullptr) {
        label6:;
            p4 = Unk_LockWith<Unk_1144590_S1, Unk_1146270>(p3);
            p5 = p4;
        } else {
        label7:;
            p5 = nullptr;
        }
    label8:;
        p6 = reinterpret_cast<Unk_1144590_S2*>(&p5->field_48);
        v1 = p5->field_90;
        if (p5 != nullptr) {
        label9:;
            v2 = v1 == 0;
            p6->vf3();
            v0 = (v1 == 0);
        } else {
        label10:;
            v0 = (v1 == 0);
        }
    }
label11:;
    if (p2 == nullptr) {
    label12:;
        return v0;
    }
label13:;
    reinterpret_cast<Unk_1144590_S3*>(&p2->field_48)->vf3();
label14:;
    return v0;
}
