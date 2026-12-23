// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_b79510;
struct Unk_ba0080;
struct Unk_ba00a0;
struct Unk_ba00c0;
struct Unk_ba00c0_arg1;
struct Unk_ba0110;
struct Unk_ba0110_arg1;
struct Unk_ba0120;
struct Unk_ba0120_arg1;
struct Unk_ba03a0;
struct Unk_ba03a0_arg1;
struct Unk_ba03b0;
struct Unk_ba03b0_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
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
struct Unk_b8a070_Self {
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
    u8 _8[0xd8];
    void* field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u8 _f8[0x30];
    bool field_128;
};
PKMN_OFFSET_ASSERT(Unk_b8a070_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b8a070_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b8a070_Self, field_128, 0x128);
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
struct Unk_23982a8;
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d10c8 {
    Unk_23d10c8() {}
    Unk_23d10c8(const Unk_23d10c8&);
};
struct Unk_b8a070_S0 {
    u64 _0[0x1];
};
struct Unk_b8a230_Self {
    u64 _0[0x1c];
    void* field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u8 _f8[0x30];
    bool field_128;
};
PKMN_OFFSET_ASSERT(Unk_b8a230_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b8a230_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b8a230_Self, field_128, 0x128);
struct Unk_b8a230_S0 {
    u64 _0[0x1];
};
struct Unk_b9e6e0_Self {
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
    virtual void vf25(const Unk_23d4470_Callable&);
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    u8 _8[0x118];
    bool field_120;
};
PKMN_OFFSET_ASSERT(Unk_b9e6e0_Self, field_120, 0x120);
struct Unk_b9eda0_Self_e8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9eda0_Self_e8, field_54, 0x54);
struct Unk_b9eda0_Self {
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
    virtual void vf25(const Unk_23d4470_Callable&);
    u8 _8[0x90];
    u32 field_98;
    u8 _9c[0x4c];
    Unk_b9eda0_Self_e8* field_e8;
    u8 _f0[0x30];
    bool field_120;
};
PKMN_OFFSET_ASSERT(Unk_b9eda0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b9eda0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b9eda0_Self, field_120, 0x120);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_b79510_getFieldb0(const Unk_b79510*);
void Unk_598de0(u64, u64, u64, u8);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_599a80(u64);
void Unk_ba0020(void*, void*) __attribute__((visibility("hidden")));
void Unk_ba0070_update() __attribute__((visibility("hidden")));
void Unk_ba0080_set(const Unk_ba0080*, Unk_ba0080*) __attribute__((visibility("hidden")));
void Unk_ba00a0_set(const Unk_ba00a0*, Unk_ba00a0*) __attribute__((visibility("hidden")));
void Unk_ba00c0_call(const Unk_ba00c0*, const Unk_ba00c0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_ba0100_update() __attribute__((visibility("hidden")));
void Unk_ba0110_set(const Unk_ba0110*, Unk_ba0110_arg1*) __attribute__((visibility("hidden")));
void Unk_ba0120_set(const Unk_ba0120*, Unk_ba0120_arg1*) __attribute__((visibility("hidden")));
void Unk_ba0290(void*, void*) __attribute__((visibility("hidden")));
void Unk_ba0390_update() __attribute__((visibility("hidden")));
void Unk_ba03a0_set(const Unk_ba03a0*, Unk_ba03a0_arg1*) __attribute__((visibility("hidden")));
void Unk_ba03b0_set(const Unk_ba03b0*, Unk_ba03b0_arg1*) __attribute__((visibility("hidden")));

// 0x7100b8a070
void Unk_b8a070(void* a0, u64 a1, u64 a2) {
    Unk_b8a070_Self* self = static_cast<Unk_b8a070_Self*>(a0);
    self->vf32();
    {
        Unk_b8a070_S0 l1;
        Unk_239a418_Ref<Unk_23d10c8> l0 =
            self->field_e0 != nullptr
                ? Unk_Lock<Unk_23d10c8>(static_cast<Unk_239a418_Handle*>(self->field_e0))
                : Unk_239a418_Ref<Unk_23d10c8>();
        Unk_b79510_getFieldb0(reinterpret_cast<const Unk_b79510*>(l0.m_ptr));
        void* p0 = self->field_f0;
        Unk_27771c8* p1;
        if (p0 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
        Unk_27771c8* p2;
        if (p1 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = p1;
        }
        Unk_598de0(reinterpret_cast<u64>(Unk_59bee0<Unk_23982a8>(
                       p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1))),
                   a1, a2, 1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
        }
    }
    self->field_128 = false;
}

// 0x7100b8a230
void Unk_b8a230(void* a0) {
    Unk_b8a230_Self* self = static_cast<Unk_b8a230_Self*>(a0);
    {
        Unk_b8a230_S0 l1;
        Unk_239a418_Ref<Unk_23d10c8> l0 =
            self->field_e0 != nullptr
                ? Unk_Lock<Unk_23d10c8>(static_cast<Unk_239a418_Handle*>(self->field_e0))
                : Unk_239a418_Ref<Unk_23d10c8>();
        Unk_b79510_getFieldb0(reinterpret_cast<const Unk_b79510*>(l0.m_ptr));
        void* p0 = self->field_f0;
        Unk_27771c8* p1;
        if (p0 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
            p1 = r0;
        } else {
            p1 = nullptr;
        }
        Unk_27771c8* p2;
        if (p1 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = p1;
        }
        Unk_599a80(reinterpret_cast<u64>(
            Unk_59bee0<Unk_23982a8>(p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1))));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
        }
    }
    self->field_128 = false;
}

// 0x7100b9e6e0
void Unk_b9e6e0(void* a0, u64 a1, u64 a2) {
    Unk_b9e6e0_Self* self = static_cast<Unk_b9e6e0_Self*>(a0);
    u64 l0;
    l0 = a1;
    self->vf32();
    u8 l1;
    l1 = 0;
    self->vf25(
        Unk_23d4470_Callable(&Unk_ba0020, &Unk_ba0070_update, &Unk_ba0080_set, &Unk_ba00a0_set,
                             Unk_Captures<u64*, u64, Unk_b9e6e0_Self*, u8*>{&l0, a2, self, &l1}));
    if (l1 == 0) {
        return;
    }
    self->field_120 = false;
}

// 0x7100b9eda0
void Unk_b9eda0(void* a0) {
    Unk_b9eda0_Self* self = static_cast<Unk_b9eda0_Self*>(a0);
    Unk_b9eda0_Self_e8* p0 = self->field_e8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (self->field_98 != 3) {
        return;
    }
    u8 l0;
    l0 = 0;
    self->vf25(Unk_23d4470_Callable(&Unk_ba00c0_call, &Unk_ba0100_update, &Unk_ba0110_set,
                                    &Unk_ba0120_set, Unk_Captures<u8*>{&l0}));
    if (l0 != 0) {
        self->field_120 = false;
    }
    self->vf25(Unk_23d4470_Callable(&Unk_ba0290, &Unk_ba0390_update, &Unk_ba03a0_set,
                                    &Unk_ba03b0_set, Unk_Captures<Unk_b9eda0_Self*>{self}));
}
