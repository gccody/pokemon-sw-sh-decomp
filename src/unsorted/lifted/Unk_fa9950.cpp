// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_fa9340;
struct Unk_faaf70;
struct Unk_faaf70_arg1;
struct Unk_faaf80;
struct Unk_faaf80_arg1;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8, 0x8);
struct Unk_fa9950_Self_70;
struct Unk_2402730 : Unk_23f43c8 {
    void vf0();
    Unk_2402730(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_fa9950_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u8 _98[0x8];
    u8 field_a0[0x2a0];
    u64 field_340;
    u64 field_348;
    u64 field_350;
};
PKMN_OFFSET_ASSERT(Unk_2402730, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2402730, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2402730, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2402730, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2402730, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2402730, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2402730, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2402730, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2402730, field_350, 0x350);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_fa9950_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fa9950_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_fa9950_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa9950_Self_70, field_48, 0x48);
struct Unk_faa700_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x10];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_faa700_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_faa700_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_faa700_Self, field_a0, 0xa0);
struct Unk_2401d00 {
    Unk_2401d00() {}
    Unk_2401d00(const Unk_2401d00&);
};
void Unk_fa8c20(void*, void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f9df70(u64, u32);
void Unk_fa98b0(void*);
void Unk_fa9340_update(Unk_fa9340*, u32, void*, void*, void*);
void Unk_faaee0(void*) __attribute__((visibility("hidden")));
void Unk_faaf60_update() __attribute__((visibility("hidden")));
void Unk_faaf70_set(const Unk_faaf70*, Unk_faaf70_arg1*) __attribute__((visibility("hidden")));
void Unk_faaf80_set(const Unk_faaf80*, Unk_faaf80_arg1*) __attribute__((visibility("hidden")));
void Unk_faaf90_update() __attribute__((visibility("hidden")));
void Unk_faafa0_update() __attribute__((visibility("hidden")));
void Unk_faafb0_update() __attribute__((visibility("hidden")));
void Unk_faafc0_update() __attribute__((visibility("hidden")));

// 0x7100fa9950
Unk_2402730::Unk_2402730(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_88 = 0;
    field_90 = 0;
    field_78 = 0x200000000;
    void* p0 = field_a0;
    field_80 = 0;
    Unk_fa8c20(p0, field_8);
    field_350 = 0;
    field_348 = 0;
    field_340 = 0;
    Unk_Titled<Unk_d0c0_String>(field_70, "StateGuestTop");
}

// 0x7100faa700
void Unk_faa700(void* a0) {
    Unk_faa700_Self* self = static_cast<Unk_faa700_Self*>(a0);
    u64 l2;
    bool r0;
    {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            self->field_88 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_88))
                : Unk_239a418_Ref<Unk_2401d00>();
        r0 = Unk_f9df70(reinterpret_cast<u64>(l0.m_ptr), 0);
    }
    if (r0) {
        Unk_fa98b0(self->field_a0);
        return;
    }
    bool r1;
    {
        Unk_239a418_Ref<Unk_2401d00> l1 =
            self->field_88 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_88))
                : Unk_239a418_Ref<Unk_2401d00>();
        r1 = Unk_f9df70(reinterpret_cast<u64>(l1.m_ptr), 2);
    }
    if (!r1) {
        return;
    }
    l2 = 0x6b23fa5e5a9a208b;
    Unk_fa9340_update(
        reinterpret_cast<Unk_fa9340*>(self->field_a0), 0, &l2,
        Unk_Temporary(Unk_23d4470_Callable(&Unk_faaee0, &Unk_faaf60_update, &Unk_faaf70_set,
                                           &Unk_faaf80_set, Unk_Captures<Unk_faa700_Self*>{self})),
        Unk_Temporary(Unk_23d4470_Callable(&Unk_faaf90_update, &Unk_faafa0_update,
                                           &Unk_faafb0_update, &Unk_faafc0_update,
                                           Unk_Captures<>{})));
    self->field_7c = 3;
}
