// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_b33500_Self;
struct Unk_b47ab0;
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
// The object of a handle, if there's a handle and an object of the type.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle.m_ptr);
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
struct Unk_977be0_S0 {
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
    virtual void vf48();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_977be0_S0, field_48, 0x48);
struct Unk_977be0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_977be0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_977be0_Self, field_78, 0x78);
struct Unk_977cc0_S0 {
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
    virtual void vf48();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_977cc0_S0, field_48, 0x48);
struct Unk_977cc0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_977cc0_Self {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_977cc0_Self, field_30, 0x30);
struct Unk_977da0_S0 {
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
    virtual void vf48();
    virtual void vf49();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_977da0_S0, field_48, 0x48);
struct Unk_977da0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_977da0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_977da0_Self, field_78, 0x78);
struct Unk_977e80_S0 {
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
    virtual void vf48();
    virtual void vf49();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_977e80_S0, field_48, 0x48);
struct Unk_977e80_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_977e80_Self {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_977e80_Self, field_30, 0x30);
struct Unk_980950_Self_3b0;
struct Unk_239a418;
struct Unk_980950_Self {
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
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x3a8];
    Unk_980950_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
    u8 _508[0x88];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_980950_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_980950_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_980950_Self, field_590, 0x590);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_980950_Self_3b0_528;
struct Unk_980950_Self_3b0 {
    u64 _0[0xa5];
    Unk_980950_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_980950_Self_3b0, field_528, 0x528);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_980950_S0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_980950_S0, field_18, 0x18);
struct Unk_980950_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_980950_Self_3b0_528, field_48, 0x48);
Unk_239a418_Type* Unk_96c4a0();
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b47ab0_call(const Unk_b47ab0*, u64, u32);

// 0x7100977be0
void Unk_977be0(void* a0) {
    Unk_977be0_Self* self = static_cast<Unk_977be0_Self*>(a0);
    void* p0 = self->field_78;
    Unk_977be0_S0* p2;
    if (p0 != nullptr) {
        Unk_977be0_S0* p1 = Unk_LockWith<Unk_977be0_S0, Unk_96c4a0>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    p2->vf48();
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_977be0_S1*>(&p2->field_48)->vf3();
}

// 0x7100977cc0
void Unk_977cc0(void* a0) {
    Unk_977cc0_Self* self = static_cast<Unk_977cc0_Self*>(a0);
    void* p0 = self->field_30;
    Unk_977cc0_S0* p2;
    if (p0 != nullptr) {
        Unk_977cc0_S0* p1 = Unk_LockWith<Unk_977cc0_S0, Unk_96c4a0>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    p2->vf48();
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_977cc0_S1*>(&p2->field_48)->vf3();
}

// 0x7100977da0
void Unk_977da0(void* a0) {
    Unk_977da0_Self* self = static_cast<Unk_977da0_Self*>(a0);
    void* p0 = self->field_78;
    Unk_977da0_S0* p2;
    if (p0 != nullptr) {
        Unk_977da0_S0* p1 = Unk_LockWith<Unk_977da0_S0, Unk_96c4a0>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    p2->vf49();
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_977da0_S1*>(&p2->field_48)->vf3();
}

// 0x7100977e80
void Unk_977e80(void* a0) {
    Unk_977e80_Self* self = static_cast<Unk_977e80_Self*>(a0);
    void* p0 = self->field_30;
    Unk_977e80_S0* p2;
    if (p0 != nullptr) {
        Unk_977e80_S0* p1 = Unk_LockWith<Unk_977e80_S0, Unk_96c4a0>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    p2->vf49();
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_977e80_S1*>(&p2->field_48)->vf3();
}

// 0x7100980950
void Unk_980950(void* a0, u32 a1) {
    Unk_980950_Self* self = static_cast<Unk_980950_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    u32 v0 = self->field_590;
    if (v0 >= 0x10) {
        abort();
    }
    Unk_980950_Self_3b0* p0 = self->field_3b0;
    u64 v1 = reinterpret_cast<Unk_980950_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[v0].field_18;
    Unk_239a418_Ref<void> l0 = Unk_b33c60(
        reinterpret_cast<const Unk_b33500_Self*>(
            Unk_239a418_Ref<Unk_980950_Self_3b0_528>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_980950_Self_3b0_528>&>(p0->field_528))
                .m_ptr),
        Unk_239a418_Ref<Unk_239a418>(self->field_500));
    Unk_b47ab0_call(reinterpret_cast<const Unk_b47ab0*>(Unk_LockRef<Unk_23cf990>(l0).m_ptr), v1,
                    a1);
}
