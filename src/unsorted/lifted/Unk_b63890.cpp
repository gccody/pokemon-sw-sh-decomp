// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b63890_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b63890_Self_10_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b63890_Self_10_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10_68, field_54, 0x54);
struct Unk_b63890_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b63890_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b63890_S1, field_90, 0x90);
struct Unk_b63890_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b63890_Self_10_70;
struct Unk_b63890_Self_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_b63890_Self_10_68* field_68;
    Unk_b63890_Self_10_70* field_70;
    u8 _78[0x10];
    u32 field_88;
    u8 _8c[0xc];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10, field_98, 0x98);
struct Unk_b63890_Self_10_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b63890_Self_10_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_10_70, field_54, 0x54);
struct Unk_23d0eb0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d0eb0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23d0eb0, field_90, 0x90);
struct Unk_23d0eb0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b63890_Self_38;
struct Unk_b63890_Self {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x4];
    Unk_b63890_Self_10* field_10;
    u8 _18[0x20];
    Unk_b63890_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b63890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b63890_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b63890_Self, field_38, 0x38);
struct Unk_b63890_Self_38 {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b63890_Self_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b63890_Self_38, field_48, 0x48);
struct Unk_b63890_S0 {
    u64 _0[0x2];
    Unk_b63890_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b63890_S0, field_10, 0x10);
bool Unk_7c2db0(void*, u32);
bool Unk_b6c780(void*);

// 0x7100b63890
void Unk_b63890(void* a0) {
    Unk_b63890_Self* self = static_cast<Unk_b63890_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    s32 v0 = self->field_8;
    if (v0 < 1) {
        return;
    }
    s64 v1 = 0;
    s64 v2 = v0;
    u32 v3 = 0x28;
    do {
        Unk_b63890_Self_10* p0 = self->field_10;
        s64 v5;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_b63890_Self_10_48*>(&p0->field_48)->vf2();
            s32 v4 = self->field_8;
            v5 = v4;
        } else {
            v5 = v2;
        }
        Unk_b63890_Self_10* p3;
        if (v1 < static_cast<s64>(static_cast<s32>(static_cast<u32>(v5)))) {
            Unk_b63890_Self_38* p1 = self->field_38;
            if (p1->field_48 <= static_cast<u64>(v1)) {
                abort();
            }
            Unk_b63890_Self_10* p2 = reinterpret_cast<Unk_b63890_S0*>(
                                         static_cast<u8*>(reinterpret_cast<void*>(p1->field_40)) +
                                         v1 * static_cast<u64>(v3))
                                         ->field_10;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b63890_Self_10_48*>(&p2->field_48)->vf2();
            }
            if (p0 != nullptr) {
                reinterpret_cast<Unk_b63890_Self_10_48*>(&p0->field_48)->vf3();
                p3 = p2;
            } else {
                p3 = p2;
            }
        } else {
            p3 = p0;
        }
        u32 v10;
        if (p3 != nullptr) {
            u32 v6 = p3->field_88;
            u32 v9;
            if (v6 == 2 && Unk_7c2db0(p3->field_98, 0)) {
                Unk_b63890_Self_10_68* p4 = p3->field_68;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_b63890_Self_10_68_48*>(&p4->field_48)->vf2();
                    if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                        Unk_b63890_S1* p5 = Unk_LockIf<Unk_b63890_S1, Unk_b6c780>(p4);
                        p5->field_90 = 1;
                        if (p5 != nullptr) {
                            reinterpret_cast<Unk_b63890_S2*>(reinterpret_cast<u8*>(p5) + 0x48)
                                ->vf3();
                        }
                    }
                }
                Unk_b63890_Self_10_70* p6 = p3->field_70;
                u32 v8;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_b63890_Self_10_70_48*>(&p6->field_48)->vf2();
                    u32 v7;
                    if (__atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE) != 0) {
                        Unk_23d0eb0* r0 = Unk_LockAs<Unk_23d0eb0>(p6).Release();
                        r0->field_90 = 1;
                        if (r0 == nullptr) {
                            v7 = 0x28;
                        } else {
                            reinterpret_cast<Unk_23d0eb0_Object_48*>(&r0->field_48)->vf3();
                            v7 = 0x28;
                        }
                    } else {
                        v7 = v3;
                    }
                    p3->field_88 = 0;
                    reinterpret_cast<Unk_b63890_Self_10_70_48*>(&p6->field_48)->vf3();
                    v8 = v7;
                } else {
                    p3->field_88 = 0;
                    v8 = v3;
                }
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_b63890_Self_10_68_48*>(&p4->field_48)->vf3();
                    v9 = v8;
                } else {
                    v9 = v8;
                }
            } else {
                v9 = v3;
            }
            reinterpret_cast<Unk_b63890_Self_10_48*>(&p3->field_48)->vf3();
            v10 = v9;
        } else {
            v10 = v3;
        }
        s32 v11 = self->field_8;
        v1 = v1 + 1;
        v2 = v11;
        v3 = v10;
    } while (v1 < v2);
}
