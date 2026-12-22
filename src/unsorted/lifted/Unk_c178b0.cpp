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
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_c178b0_Self {
    u64 _0[0x12];
    u64 field_90;
    u8 _98[0xd8];
    void* field_170;
    void* field_178;
    u8 _180[0x5f8];
    void* field_778;
    void* field_780;
    u32 field_788;
    u8 field_78c;
    u8 field_78d;
};
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_78c, 0x78c);
PKMN_OFFSET_ASSERT(Unk_c178b0_Self, field_78d, 0x78d);
struct Unk_23d9830_Object_88_50 {
    virtual void* vf0();
};
struct Unk_c178b0_S1 {
    virtual void* vf0();
};
struct Unk_23d9830_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c178b0_S3 {
    virtual void* vf0();
};
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d9830_Object_88;
struct Unk_23d9830_Object_90;
struct Unk_23d9830 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5ec8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    u32 field_80;
    u8 _84[0x4];
    Unk_23d9830_Object_88* field_88;
    Unk_23d9830_Object_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_90, 0x90);
struct Unk_23d9830_Object_90 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23d9830_Object_90, field_50, 0x50);
struct Unk_23d9830_Object_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23d9830_Object_88, field_50, 0x50);
struct Unk_c178b0_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c178b0_S0, field_50, 0x50);
struct Unk_c178b0_S2 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c178b0_S2, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
void Unk_c5ac60(void*, u32, u32);
void Unk_c5ac40(void*, u32);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);

// 0x7100c178b0
void Unk_c178b0(void* a0, u32 a1) {
    Unk_c178b0_Self* self = static_cast<Unk_c178b0_Self*>(a0);
    void* p0;
    Unk_23d9830* r0;
    Unk_23d9830* p1;
    u32 v0;
    Unk_23d9830_Object_90* p2;
    void* r1;
    Unk_23d9830_Object_88_50* p3;
    Unk_c178b0_S0* p4;
    Unk_c178b0_S1* p5;
    void* r2;
    void* p6;
    void* p7;
    Unk_23d9830* r3;
    Unk_23d9830* p8;
    u32 v1;
    Unk_23d9830_Object_90* p9;
    void* r4;
    Unk_23d9830_Object_88_50* p10;
    Unk_c178b0_S2* p11;
    Unk_c178b0_S3* p12;
    void* r5;
    void* p13;
    void* p14;
    u32 v2;
    Unk_23d9830_Object_88* p15;
    void* r6;
    Unk_23d9830_Object_88* p16;
    void* r7;
    self->field_788 = a1;
    Unk_c5ac60(self->field_780, 0, 1);
    Unk_c5ac60(self->field_780, 4, 1);
    Unk_c5ac60(self->field_780, 1, 1);
    Unk_c5ac60(self->field_780, 2, 1);
    Unk_c5ac60(self->field_780, 3, 1);
    if (self->field_78c != 0 && self->field_78d == 0) {
        Unk_c5ac40(self->field_780, 0);
    }
    p0 = self->field_170;
    if (p0 != nullptr) {
        r0 = Unk_LockAs<Unk_23d9830>(p0).Release();
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
    } else {
        p1 = nullptr;
    }
    v0 = p1->field_80;
    if (v0 - 2 >= 4 && v0 != 0) {
        if (v0 == 1) {
            p2 = p1->field_90;
            r1 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p2->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_239bd80::Unk_GetType())) {
                p3 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p2->field_50);
                goto label0;
            }
            p4 = nullptr;
        } else {
            p4 = nullptr;
        }
    label1:;
        p5 = reinterpret_cast<Unk_c178b0_S1*>(&p4->field_50);
        r2 = p5->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_23f78b8::Unk_GetType())) {
            p6 = nullptr;
        } else {
            p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23d9830_Object_48*>(&p1->field_48)->vf3();
        }
        p7 = self->field_178;
        if (p7 != nullptr) {
            r3 = Unk_LockAs<Unk_23d9830>(p7).Release();
            if (r3 == nullptr) {
                p8 = nullptr;
            } else {
                p8 = r3;
            }
        } else {
            p8 = nullptr;
        }
        v1 = p8->field_80;
        if (v1 - 2 >= 4 && v1 != 0) {
            if (v1 == 1) {
                p9 = p8->field_90;
                r4 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p9->field_50)->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), Unk_239bd80::Unk_GetType())) {
                    p10 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p9->field_50);
                    goto label2;
                }
                p11 = nullptr;
            } else {
                p11 = nullptr;
            }
        label3:;
            p12 = reinterpret_cast<Unk_c178b0_S3*>(&p11->field_50);
            r5 = p12->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r5), Unk_23f78b8::Unk_GetType())) {
                p13 = nullptr;
            } else {
                p13 = reinterpret_cast<void*>(reinterpret_cast<u64>(p12) - 0x50);
            }
            if (p8 != nullptr) {
                reinterpret_cast<Unk_23d9830_Object_48*>(&p8->field_48)->vf3();
            }
            p14 = self->field_780;
            v2 = self->field_788;
            {
                Unk_239a418_Ref<void> l0((self->field_778));
                Unk_239a418_Ref<void> l1((p6));
                Unk_239a418_Ref<void> l2((p13));
                Unk_c55af0(p14, v2, &l0, &l1, &l2, 0, self->field_90);
            }
            if (self->field_78c != 0 && self->field_78d == 0) {
                Unk_c5ac40(self->field_780, 1);
            }
            Unk_c5ac60(self->field_780, 0, 0);
            Unk_c5ac60(self->field_780, 4, 0);
            Unk_c5ac60(self->field_780, 1, 0);
            Unk_c5ac60(self->field_780, 2, 0);
            Unk_c5ac60(self->field_780, 3, 0);
            return;
        }
        p15 = p8->field_88;
        r6 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p15->field_50)->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), Unk_239bd80::Unk_GetType())) {
            p11 = nullptr;
            goto label3;
        }
        p10 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p15->field_50);
    label2:;
        p11 = reinterpret_cast<Unk_c178b0_S2*>(reinterpret_cast<u64>(p10) - 0x50);
        goto label3;
    }
    p16 = p1->field_88;
    r7 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p16->field_50)->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r7), Unk_239bd80::Unk_GetType())) {
        p4 = nullptr;
        goto label1;
    }
    p3 = reinterpret_cast<Unk_23d9830_Object_88_50*>(&p16->field_50);
label0:;
    p4 = reinterpret_cast<Unk_c178b0_S0*>(reinterpret_cast<u64>(p3) - 0x50);
    goto label1;
}
