// Scope: common
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_23a8100_Self;
struct Unk_f9df80;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_27e1e60;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e1e60* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x50);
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
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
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
struct Unk_fad3b0_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x10];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fad3b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fad3b0_Self, field_a8, 0xa8);
struct Unk_2401d00 {
    Unk_2401d00() {}
    Unk_2401d00(const Unk_2401d00&);
};
struct Unk_27e1e60 {
    Unk_27e1e60() {}
    Unk_27e1e60(const Unk_27e1e60&);
};
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f9df70(u64, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_101ddb0(void*);
void Unk_101e020(void*, bool);
void Unk_101e420(void*);
void Unk_101da80(void*, void*);
void* Unk_f9df80_getField70(const Unk_f9df80*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100fad3b0
void Unk_fad3b0(void* a0) {
    Unk_fad3b0_Self* self = static_cast<Unk_fad3b0_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        r0 = Unk_f9df70(reinterpret_cast<u64>(l0.m_ptr), 4);
    }
    if (r0) {
        Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
        void* p1 = p0->field_108;
        Unk_794330(static_cast<Unk_23a8100_Self*>(p1),
                   Unk_AddressOf(Unk_5cfad0_Literal("Play_UI_Gnest_join").Unk_5cfad0()));
    }
    bool r1;
    {
        Unk_239a418_Ref<Unk_2401d00> l2 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        r1 = Unk_f9df70(reinterpret_cast<u64>(l2.m_ptr), 5);
    }
    if (!((r0 | r1) != 0)) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_27e1e60> l3 =
            self->field_a8 != nullptr
                ? Unk_Lock<Unk_27e1e60>(static_cast<Unk_239a418_Handle*>(self->field_a8))
                : Unk_239a418_Ref<Unk_27e1e60>();
        Unk_101ddb0(l3.m_ptr);
    }
    {
        Unk_239a418_Ref<Unk_27e1e60> l4 =
            self->field_a8 != nullptr
                ? Unk_Lock<Unk_27e1e60>(static_cast<Unk_239a418_Handle*>(self->field_a8))
                : Unk_239a418_Ref<Unk_27e1e60>();
        Unk_101e020(l4.m_ptr, false);
    }
    {
        Unk_239a418_Ref<Unk_27e1e60> l5 =
            self->field_a8 != nullptr
                ? Unk_Lock<Unk_27e1e60>(static_cast<Unk_239a418_Handle*>(self->field_a8))
                : Unk_239a418_Ref<Unk_27e1e60>();
        Unk_101e420(l5.m_ptr);
    }
    Unk_239a418_Ref<Unk_27e1e60> l6 =
        self->field_a8 != nullptr
            ? Unk_Lock<Unk_27e1e60>(static_cast<Unk_239a418_Handle*>(self->field_a8))
            : Unk_239a418_Ref<Unk_27e1e60>();
    Unk_27e1e60* p2 = l6.m_ptr;
    Unk_239a418_Ref<Unk_2401d00> l7 =
        self->field_90 != nullptr
            ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_90))
            : Unk_239a418_Ref<Unk_2401d00>();
    Unk_101da80(p2, Unk_f9df80_getField70(reinterpret_cast<const Unk_f9df80*>(l7.m_ptr)));
}
