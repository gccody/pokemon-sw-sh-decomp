// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

struct Unk_136b6f0;
struct Unk_136b700;
struct Unk_239a498;
struct Unk_23ff8e0;
struct Unk_f802c0;
struct Unk_f802c0_arg1;
struct Unk_f802d0;
struct Unk_f802d0_arg1;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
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
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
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
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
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
struct Unk_f7ed90_Self_60_60_4f8;
struct Unk_f7ed90_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f7ed90_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self_60_60, field_4f8, 0x4f8);
struct Unk_f7ed90_Local58 {
    u64 _0[0x1];
};
struct Unk_f7ed90_Self_2b0;
struct Unk_New {
    Unk_f7ed90_Self_2b0* Unk_f75ec0(void*, void*, void*, void*, void*, void*);
};
struct Unk_f7ed90_Self_60;
struct Unk_f7ed90_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_f7ed90_Self_60* field_60;
    u8 _68[0x228];
    u64 field_290;
    u8 _298[0x10];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    Unk_f7ed90_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self, field_2b0, 0x2b0);
struct Unk_f7ed90_Self_60 {
    u64 _0[0xc];
    Unk_f7ed90_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self_60, field_60, 0x60);
struct Unk_f7ed90_Local48_0;
struct Unk_f7ed90_Self_60_60_4f8 {
    u64 _0[0xf];
    Unk_f7ed90_Local48_0** field_78;
    Unk_f7ed90_Local48_0** field_80;
    u8 _88[0x28];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self_60_60_4f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self_60_60_4f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f7ed90_Locale0__0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Locale0__0, field_60, 0x60);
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
struct Unk_f7ed90_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Self_2b0, field_48, 0x48);
struct Unk_f7ed90_Local48_0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7ed90_Local48_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f7ed90_Local48_0, field_5c0, 0x5c0);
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
void Unk_eb75e0(u64);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_f7ed90_Locale0__0> Unk_e7eb10(u64, u32);
bool Unk_136b6f0_check(const Unk_136b6f0*);
bool Unk_136b700_check(const Unk_136b700*);
void Unk_ff45c0(void*, void*);
void Unk_f80250(void*, void*) __attribute__((visibility("hidden")));
void Unk_f802b0_update() __attribute__((visibility("hidden")));
void Unk_f802c0_set(const Unk_f802c0*, Unk_f802c0_arg1*) __attribute__((visibility("hidden")));
void Unk_f802d0_set(const Unk_f802d0*, Unk_f802d0_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f7ed90
void Unk_f7ed90(void* a0) {
    Unk_f7ed90_Self* self = static_cast<Unk_f7ed90_Self*>(a0);
    Unk_f7ed90_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        Unk_ff4640(p0);
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a8);
    if (!static_cast<u8>(v0)) {
        return;
    }
    if ((v0 & 0xffffffff00000000) != 0x200000000) {
        return;
    }
    Unk_eb75e0(self->field_290);
    Unk_f7ed90_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_f7ed90_Self_60_60_4f8* p5 = p1->field_4f8;
    Unk_f7ed90_Local48_0* p10;
    Unk_f7ed90_Local48_0* p9 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f7ed90_Local48_0*>&>(p5->field_78),
        Unk_HashedName(0x2651d5ef7b32db44));
    if (p9 != nullptr) {
        p10 = Unk_61a530<Unk_23ff8e0>(reinterpret_cast<Unk_239a498*>(p9->field_50)) ? p9 : nullptr;
    } else {
        p10 = nullptr;
    }
    Unk_f7ed90_Local48_0* l0;
    l0 = p10;
    void* l2;
    Unk_f7ed90_Local58 l3;
    {
        Unk_239a418_Ref<Unk_f7ed90_Locale0__0> l1 = Unk_e7eb10(p5->field_b0, 0);
        Unk_Retain(l2, l1.m_ptr->field_60);
    }
    {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p11(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(
                Unk_24ba4e0->field_1e8));
        bool v2;
        if (Unk_136b6f0_check(reinterpret_cast<const Unk_136b6f0*>(p11.m_ptr))) {
            v2 = !Unk_136b700_check(reinterpret_cast<const Unk_136b700*>(p11.m_ptr));
        } else {
            v2 = true;
        }
        new (&l3) Unk_2406680;
        Unk_Assign(self->field_2b0, Unk_239a418_Ref<Unk_f7ed90_Self_2b0>(Unk_New().Unk_f75ec0(
                                        self->field_8, Unk_Temporary(static_cast<bool>(v2)),
                                        Unk_Temporary(static_cast<bool>(0)), &l2, &l0, &l3)));
        Unk_ff45c0(self->field_2b0, Unk_Temporary(Unk_23d4470_Callable(
                                        &Unk_f80250, &Unk_f802b0_update, &Unk_f802c0_set,
                                        &Unk_f802d0_set, Unk_Captures<Unk_f7ed90_Self*>{self})));
        self->field_2ac = 0x13;
        self->field_2a8 = 1;
    }
    Unk_Release(l2);
}
