// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1220150_Bound;
struct Unk_1220200;
struct Unk_1220200_arg1;
struct Unk_1220210;
struct Unk_1220210_arg1;
struct Unk_1220220_Bound;
struct Unk_12202d0;
struct Unk_12202d0_arg1;
struct Unk_12202e0;
struct Unk_12202e0_arg1;
struct Unk_241c218_Pair;
struct Unk_241c218_Self;
struct Unk_241c3c0;
struct Unk_27e9f48;
struct Unk_bc6eb0;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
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
struct Unk_121c4e0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_121c4e0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_121c4e0_Self_68;
struct Unk_121c4e0_Self {
    u64 _0[0xd];
    Unk_121c4e0_Self_68* field_68;
    u8 _70[0x20];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_121c4e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_121c4e0_Self, field_90, 0x90);
struct Unk_121c4e0_Self_68 {
    u64 _0[0xc];
    Unk_121c4e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121c4e0_Self_68, field_60, 0x60);
struct Unk_121c4e0_S1;
struct Unk_121c4e0_S0 {
    u64 _0[0x6c];
    Unk_121c4e0_S1* field_360;
};
PKMN_OFFSET_ASSERT(Unk_121c4e0_S0, field_360, 0x360);
struct Unk_121c4e0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_121c4e0_S1, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_1172690(const Unk_241c218_Self*);
void Unk_1172eb0(Unk_241c218_Self*, const Unk_241c218_Pair&);
void Unk_1173990(void*, void*);
void Unk_1220150(const Unk_1220150_Bound*, Unk_241c3c0* const*)
    __attribute__((visibility("hidden")));
void Unk_12201f0_update() __attribute__((visibility("hidden")));
void Unk_1220200_set(const Unk_1220200*, Unk_1220200_arg1*) __attribute__((visibility("hidden")));
void Unk_1220210_set(const Unk_1220210*, Unk_1220210_arg1*) __attribute__((visibility("hidden")));
Unk_239a418_Ref<void> Unk_11f2be0();
void Unk_115bd30(void*, u32);
Unk_239a418_Ref<void> Unk_115b4a0(Unk_27e9f48*, Unk_23d4470_Callable);
void Unk_1220220(const Unk_1220220_Bound*, Unk_239a418_Ref<Unk_bc6eb0>*)
    __attribute__((visibility("hidden")));
void Unk_12202c0_update() __attribute__((visibility("hidden")));
void Unk_12202d0_set(const Unk_12202d0*, Unk_12202d0_arg1*) __attribute__((visibility("hidden")));
void Unk_12202e0_set(const Unk_12202e0*, Unk_12202e0_arg1*) __attribute__((visibility("hidden")));
void Unk_1128e40(void*);

// 0x710121c4e0
void Unk_121c4e0(void* a0, void* a1, u32 a2) {
    Unk_121c4e0_Self* self = static_cast<Unk_121c4e0_Self*>(a0);
    Unk_121c4e0_Self_68* p0 = self->field_68;
    Unk_121c4e0_S0* p2;
    if (p0 != nullptr) {
        Unk_121c4e0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_241cb78::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_121c4e0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_239a418_Ref<void> l0 = Unk_1172690(static_cast<const Unk_241c218_Self*>(self->field_90));
    Unk_1172eb0(static_cast<Unk_241c218_Self*>(self->field_90),
                *static_cast<Unk_241c218_Pair*>(a1));
    Unk_1173990(Unk_239a418_Ref<Unk_121c4e0_S1>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_121c4e0_S1>&>(p2->field_360))
                    .m_ptr,
                Unk_ByValue(Unk_23d4470_Callable(&Unk_1220150, &Unk_12201f0_update,
                                                 &Unk_1220200_set, &Unk_1220210_set,
                                                 Unk_Captures<Unk_239a418_Ref<void>*>{&l0})));
    void* p4;
    {
        Unk_239a418_Ref<void> l1 = Unk_11f2be0();
        p4 = l1.m_ptr;
    }
    Unk_115bd30(p4, 0);
    void* p5;
    {
        Unk_239a418_Ref<void> l2 = Unk_11f2be0();
        p5 = l2.m_ptr;
    }
    Unk_115b4a0(static_cast<Unk_27e9f48*>(p5),
                Unk_23d4470_Callable(&Unk_1220220, &Unk_12202c0_update, &Unk_12202d0_set,
                                     &Unk_12202e0_set, Unk_Captures<Unk_239a418_Ref<void>*>{&l0}));
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Throw_Ball")));
}
