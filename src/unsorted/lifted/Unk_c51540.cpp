// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x38];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_c51540_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51540_Self_0;
struct Unk_c51540_Return {
    Unk_c51540_Return() {}
    Unk_c51540_Return(const Unk_c51540_Return&);
    Unk_c51540_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c51540_Return, field_0, 0x0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51540_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c51540_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c51540_Self_0, field_68, 0x68);
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x20];
};
struct Unk_23dc4a0 : Unk_2399bf0 {
    void vf0();
    Unk_23dc4a0(u64);
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_88, 0x88);
void* Unk_c5aa90(void*, u32);
u64 Unk_c51fd0(void*, void*, void*, void*);
Unk_c51540_Self_0* Unk_c520e0(void*, void*, void*, void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);

// 0x7100c51540
Unk_c51540_Return Unk_c51540(void* a0, void* a1, u32 a2) {
    Unk_c51540_Self_0** self = static_cast<Unk_c51540_Self_0**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_c51540_Return result;
    Unk_c51540_Self_0* l1;
    u32 l0;
    l0 = a2;
    Unk_c51540_Self_0* p0 = *self;
    void* p1 = p0->field_68;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_27771c8* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    Unk_c51540_Self_0* p4 = *self;
    l1 = p4;
    void* p5 = *p1_;
    u32 v0 = l0;
    void* r1 = Unk_c5aa90(p5, v0);
    void* p6 = p3->field_8;
    u64 l2;
    l2 = Unk_c51fd0(p3, p6, &l1, r1);
    void* p7 = p3->field_8;
    Unk_c51540_Self_0* r2 = Unk_c520e0(&l1, p7, self, p1_, &l0, &l2);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_c51540_Self_0_48*>(&r2->field_48)->vf2();
    }
    l1 = r2;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p3),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
    Unk_c51540_Self_0* p8 = l1;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_c51540_Self_0_48*>(&p8->field_48)->vf3();
        l1 = nullptr;
    }
    result.field_0 = r2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_c51540_Self_0_48*>(&r2->field_48)->vf2();
    }
    if (p3 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p3->field_48)->vf3();
    return result;
}

// 0x7100c52bf0
Unk_23dc4a0::Unk_23dc4a0(u64 a0) : Unk_2399bf0(0) {
    field_78 = a0;
    field_80 = 7;
    field_88 = 0;
}
