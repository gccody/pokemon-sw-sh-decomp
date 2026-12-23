// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_cf04a0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf04a0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf04a0_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf04a0_Self_578, field_54, 0x54);
struct Unk_23dcdd0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(u64, f32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61(u64, f32, f32);
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf04a0_Self {
    u64 _0[0xaf];
    Unk_cf04a0_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf04a0_Self, field_578, 0x578);
struct Unk_cf0c80_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf0c80_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_cf0c80_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cf0c80_Self_578, field_54, 0x54);
struct Unk_cf0c80_Self {
    u64 _0[0xaf];
    Unk_cf0c80_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_cf0c80_Self, field_578, 0x578);
void Unk_c6af80(void*, u64, f32);
bool Unk_c6bf30(void*, u64, f32, f32);

// 0x7100cf04a0
void Unk_cf04a0(void* a0, u64 a1, f32 a2) {
    Unk_cf04a0_Self* self = static_cast<Unk_cf04a0_Self*>(a0);
    Unk_c6af80(self, a1, a2);
    Unk_cf04a0_Self_578* p0 = self->field_578;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_cf04a0_Self_578_48*>(&p0->field_48)->vf2();
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
        Unk_23dcdd0* p1;
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
        p1->vf48(a1, a2);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
        }
    }
    reinterpret_cast<Unk_cf04a0_Self_578_48*>(&p0->field_48)->vf3();
}

// 0x7100cf0c80
bool Unk_cf0c80(void* a0, u64 a1, f32 a2, f32 a3) {
    Unk_cf0c80_Self* self = static_cast<Unk_cf0c80_Self*>(a0);
    bool r0 = Unk_c6bf30(self, a1, a2, a3);
    Unk_cf0c80_Self_578* p0 = self->field_578;
    bool v2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf0c80_Self_578_48*>(&p0->field_48)->vf2();
        bool v1;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p0).Release();
            Unk_23dcdd0* p1;
            if (r1 == nullptr) {
                p1 = nullptr;
            } else {
                p1 = r1;
            }
            s32 v0 = r0 & p1->vf61(a1, a2, a3);
            if (p1 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p1->field_48)->vf3();
                v1 = v0 != 0;
            } else {
                v1 = v0 != 0;
            }
        } else {
            v1 = r0;
        }
        reinterpret_cast<Unk_cf0c80_Self_578_48*>(&p0->field_48)->vf3();
        v2 = v1;
    } else {
        v2 = r0;
    }
    return v2;
}
