// Scope: common
#include <types.h>
#include <new>
struct Unk_136b6f0;
struct Unk_136b700;
struct Unk_239a498;
struct Unk_23ff8e0;
struct Unk_f875e0;
struct Unk_f875e0_arg1;
struct Unk_f875f0;
struct Unk_f875f0_arg1;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_f86bf0_Self_60_60_4f8;
struct Unk_f86bf0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f86bf0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self_60_60, field_4f8, 0x4f8);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f86bf0_Local58 {
    u64 _0[0x1];
};
struct Unk_f86bf0_Self_2b0;
struct Unk_New {
    Unk_f86bf0_Self_2b0* Unk_f75ec0(void*, void*, void*, void*, void*, void*);
};
struct Unk_f86bf0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f86bf0_Self_60;
struct Unk_f86bf0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_f86bf0_Self_60* field_60;
    u8 _68[0x240];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    Unk_f86bf0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self, field_2b0, 0x2b0);
struct Unk_f86bf0_Self_60 {
    u64 _0[0xc];
    Unk_f86bf0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self_60, field_60, 0x60);
struct Unk_f86bf0_Local48_0;
struct Unk_f86bf0_Self_60_60_4f8 {
    u64 _0[0xf];
    Unk_f86bf0_Local48_0** field_78;
    Unk_f86bf0_Local48_0** field_80;
    u8 _88[0x28];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self_60_60_4f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self_60_60_4f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f86bf0_Locale0__0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Locale0__0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f86bf0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Self_2b0, field_48, 0x48);
struct Unk_f86bf0_Local48_0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f86bf0_Local48_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f86bf0_Local48_0, field_5c0, 0x5c0);
struct Unk_2406680 {
    virtual void vf0();
    virtual void vf1();
    Unk_2406680() {}
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_ff4640(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_f86bf0_Locale0__0> Unk_e7eb10(u64, u32);
bool Unk_136b6f0_check(const Unk_136b6f0*);
bool Unk_136b700_check(const Unk_136b700*);
void Unk_ff45c0(void*, void*);
void Unk_f87570(void*, void*) __attribute__((visibility("hidden")));
void Unk_f875d0_update() __attribute__((visibility("hidden")));
void Unk_f875e0_set(const Unk_f875e0*, Unk_f875e0_arg1*) __attribute__((visibility("hidden")));
void Unk_f875f0_set(const Unk_f875f0*, Unk_f875f0_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

#include <algorithm>
#include <vector>
struct Unk_Name {
    Unk_Name(u64 hash) : field_0(hash), field_8(""), field_10(0), field_18(nullptr) {}
    Unk_Name(const Unk_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_Name() {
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
static inline Unk_f86bf0_Local48_0* Unk_Find(const std::vector<Unk_f86bf0_Local48_0*>& list,
                                             const Unk_Name& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](Unk_f86bf0_Local48_0* p) {
        return reinterpret_cast<Unk_d0c0_String*>(p->field_5c0)->Unk_5cfaf0().field_0 ==
               name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
// 0x7100f86bf0
void Unk_f86bf0(void* a0) {
    Unk_f86bf0_Self* self = static_cast<Unk_f86bf0_Self*>(a0);
    Unk_f86bf0_Local48_0* l0;
    void* l2;
    Unk_f86bf0_Local58 l3;
    Unk_f86bf0_Self_2b0* p0;
    u64 v0;
    Unk_f86bf0_Self_60_60* p1;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_239a418_Type* p4;
    Unk_f86bf0_Local48_0** p5;
    Unk_f86bf0_Self_60_60_4f8* p6;
    Unk_f86bf0_Local48_0** p7;
    Unk_f86bf0_Local48_0** p8;
    Unk_f86bf0_Local48_0** p9;
    Unk_f86bf0_Local48_0* p10;
    Unk_f86bf0_Local48_0* p11;
    Unk_f86bf0_Local48_0* p12;
    Unk_24ba4e0_Data_0_1e8* p13;
    bool v1;
    Unk_f86bf0_Self_2b0* r1;
    Unk_f86bf0_Self_2b0* p14;
    u64 v2;
    p0 = self->field_2b0;
    if (p0 != nullptr) {
        Unk_ff4640(p0);
    }
    v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a8);
    if (v0 >> 0x20 != 0) {
        return;
    }
    if (!static_cast<u8>(v0)) {
        return;
    }
    p1 = self->field_60->field_60;
    r0 = p1->vf0();
    p2 = Unk_23f41d0::Unk_GetType();
    p3 = r0;
    while (p3 != p2) {
        p4 = p3->field_0;
        p3 = p4;
    }
    p6 = p1->field_4f8;
    p11 = Unk_Find(reinterpret_cast<const std::vector<Unk_f86bf0_Local48_0*>&>(p6->field_78),
                   Unk_Name(0x2651d5ef7b32db44));
    if (p11 != nullptr) {
        p12 =
            Unk_61a530<Unk_23ff8e0>(reinterpret_cast<Unk_239a498*>(p11->field_50)) ? p11 : nullptr;
    } else {
        p12 = nullptr;
    }
    l0 = p12;
    {
        Unk_239a418_Ref<Unk_f86bf0_Locale0__0> l1 = Unk_e7eb10(p6->field_b0, 0);
        Unk_Retain(l2, l1.m_ptr->field_60);
    }
    p13 = Unk_24ba4e0->field_1e8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p13->field_48)->vf2();
    }
    if (Unk_136b6f0_check(reinterpret_cast<const Unk_136b6f0*>(p13))) {
        v1 = !Unk_136b700_check(reinterpret_cast<const Unk_136b700*>(p13));
    } else {
        v1 = true;
    }
    new (&l3) Unk_2406680;
    r1 = Unk_New().Unk_f75ec0(self->field_8, Unk_Temporary(static_cast<bool>(v1)),
                              Unk_Temporary(static_cast<bool>(0)), &l2, &l0, &l3);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f86bf0_Self_2b0_48*>(&r1->field_48)->vf2();
    }
    p14 = self->field_2b0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_f86bf0_Self_2b0_48*>(&p14->field_48)->vf3();
        self->field_2b0 = nullptr;
    }
    self->field_2b0 = r1;
    Unk_ff45c0(r1, Unk_Temporary(Unk_23d4470_Callable(&Unk_f87570, &Unk_f875d0_update,
                                                      &Unk_f875e0_set, &Unk_f875f0_set,
                                                      Unk_Captures<Unk_f86bf0_Self*>{self})));
    self->field_2ac = 1;
    self->field_2a8 = 1;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p13->field_48)->vf3();
    }
    Unk_Release(l2);
}
