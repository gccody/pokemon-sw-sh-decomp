// Scope: common
#include <types.h>
struct Unk_1179ec0;
struct Unk_1179ed0;
struct Unk_11802e0;
struct Unk_27d1048_Object;
struct Unk_e51c00;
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
struct Unk_122d170_Self_60_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_122d170_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122d170_Self_60, field_50, 0x50);
struct Unk_122d170_Self {
    u64 _0[0xc];
    Unk_122d170_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122d170_Self, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_11802e0_check(const Unk_11802e0*);
Unk_239a418_Ref<void> Unk_117faf0(void*);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
u32 Unk_10619f0(Unk_27d1048_Object*);
void Unk_e51c00_setField1c9(Unk_e51c00*, u8);
void Unk_e51c10(void*);
Unk_239a418_Ref<void> Unk_1180360(void*);
void Unk_120f990(void*);
extern void* Unk_27d1048;
extern void* Unk_27e0708;

// 0x710122d170
void Unk_122d170(void* a0) {
    Unk_122d170_Self* self = static_cast<Unk_122d170_Self*>(a0);
    Unk_122d170_Self_60_50* p0 =
        reinterpret_cast<Unk_122d170_Self_60_50*>(&self->field_60->field_50);
    void* r0 = p0->vf0();
    void* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (!Unk_11802e0_check(static_cast<const Unk_11802e0*>(p1))) {
        void* p2 = Unk_27d1048;
        if (Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(Unk_117faf0(p1).m_ptr)) &&
            Unk_1179ec0_getField58(static_cast<const Unk_1179ec0*>(Unk_117faf0(p1).m_ptr))) {
            u32 r2 = Unk_10619f0(static_cast<Unk_27d1048_Object*>(p2));
            void* p3 = Unk_27e0708;
            Unk_e51c00_setField1c9(static_cast<Unk_e51c00*>(p3), r2 < 4);
            Unk_e51c10(p3);
        }
    }
    bool r3;
    {
        Unk_239a418_Ref<void> l2 = Unk_117faf0(p1);
        r3 = Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(l2.m_ptr));
    }
    if (!r3) {
        return;
    }
    Unk_239a418_Ref<void> l3 = Unk_1180360(p1);
    Unk_120f990(l3.m_ptr);
}
