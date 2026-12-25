// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag {};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12270f0_Self_4c0_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_239ca40 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_50, 0x50);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_2399e38;
struct Unk_59bee0_Result_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12270f0_Self_4c0_68;
struct Unk_12270f0_Self_4c0 {
    u64 _0[0xd];
    Unk_12270f0_Self_4c0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12270f0_Self_4c0, field_68, 0x68);
struct Unk_12270f0_Self_4c0_68 {
    u64 _0[0xc];
    Unk_12270f0_Self_4c0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12270f0_Self_4c0_68, field_60, 0x60);
struct Unk_12270f0_Self_560 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12270f0_Self_560, field_8, 0x8);
struct Unk_12270f0_Self {
    u64 _0[0x98];
    Unk_12270f0_Self_4c0* field_4c0;
    u8 _4c8[0x98];
    Unk_12270f0_Self_560* field_560;
};
PKMN_OFFSET_ASSERT(Unk_12270f0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12270f0_Self, field_560, 0x560);
struct Unk_12270f0_S0 {
    u64 _0[0x4];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399d08 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_5dc0a0(void*, void*, u64, void*);

// 0x71012270f0
void Unk_12270f0(void* a0) {
    Unk_12270f0_Self* self = static_cast<Unk_12270f0_Self*>(a0);
    Unk_12270f0_Self_4c0_68* p0 = self->field_4c0->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_12270f0_Self_4c0_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_2399e38* r2;
    Unk_59bee0_Result_50* p4;
    {
        Unk_239ca40* r1 =
            Unk_59bee0<Unk_239ca40>(static_cast<Unk_27771c8*>(p2), Unk_59bee0_Tag<Unk_239ca40>());
        if (r1 == nullptr) {
            return;
        }
        Unk_12270f0_Self_560* p3 = self->field_560;
        r2 = Unk_New().Create<Unk_2399e38>(static_cast<Unk_239a418_Allocator*>(p3->field_8));
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p3),
                   Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_2399e38>(r2)));
        p4 = reinterpret_cast<Unk_59bee0_Result_50*>(&r1->field_50);
    }
    void* r3 = p4->vf0();
    void* p5;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_2399d08::Unk_GetType())) {
        p5 = nullptr;
    } else {
        p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    Unk_5dc0a0(r2, p5, reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("loc_ob_Robj01"))),
               self->field_560);
}
