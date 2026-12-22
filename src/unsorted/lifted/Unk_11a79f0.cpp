// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1127360_Arg;
struct Unk_1134fa0;
struct Unk_239a418;
struct Unk_241b640;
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
struct Unk_11a79f0_Self_b0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_11a79f0_Self_b0, field_54, 0x54);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_1134fa0_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a79f0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a79f0_Self {
    u64 _0[0x16];
    Unk_11a79f0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a79f0_Self, field_b0, 0xb0);
struct Unk_1134fa0_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1134fa0_Result_0, field_48, 0x48);
struct Unk_11a79f0_S0 {
    u64 _0[0x1];
};
struct Unk_11a79f0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a79f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a79f0_Return, field_8, 0x8);
bool Unk_115ade0(Unk_239a418*, Unk_239a418_Ref<Unk_27771c8>);
void* Unk_1127360(Unk_27771c8*, Unk_1127360_Arg*);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640*);
void Unk_11383d0(void*, u32);
void* Unk_1197110(Unk_241b640*);
Unk_1134fa0_Result_0** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
s32 Unk_1108910_call(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void Unk_116f1c0_call(void*);

// 0x71011a79f0
Unk_11a79f0_Return Unk_11a79f0(void* a0) {
    Unk_11a79f0_Self* self = static_cast<Unk_11a79f0_Self*>(a0);
    Unk_11a79f0_Self_b0* p0 = self->field_b0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_11a79f0_Self_b0* p1 = self->field_b0;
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
            Unk_11a79f0_S0 l0;
            u64 v0;
            if (Unk_115ade0(static_cast<Unk_239a418*>(
                                Unk_1127360(p3, reinterpret_cast<Unk_1127360_Arg*>(&l0))),
                            Unk_11633e0(reinterpret_cast<Unk_241b640*>(self)))) {
                Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 1);
                Unk_1134fa0_Result_0* p4 = *Unk_1134fa0_getField710Ptr(
                    static_cast<Unk_1134fa0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1134fa0_Result_0_48*>(&p4->field_48)->vf2();
                }
                s32 r1 = Unk_1108910_call(p4, 4);
                void* r2 = Unk_1197210(reinterpret_cast<Unk_241b640*>(self));
                if (r1 >= 1) {
                    Unk_116f1d0(r2, 6);
                } else {
                    Unk_116f1c0_call(r2);
                }
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1134fa0_Result_0_48*>(&p4->field_48)->vf3();
                    v0 = 0x12835107bdaf3e07;
                } else {
                    v0 = 0x12835107bdaf3e07;
                }
            } else {
                v0 = 0xc89d8a312dc270ad;
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_11a79f0_Local40_0_48*>(&p3->field_48)->vf3();
                return {v0, 0};
            }
            return {v0, 0};
        }
        return {0xc89d8a312dc270ad, 0};
    }
    return {0xc89d8a312dc270ad, 0};
}
