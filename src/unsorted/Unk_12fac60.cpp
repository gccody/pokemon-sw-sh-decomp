// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_12fd8a0;
struct Unk_12fd8c0;
struct Unk_12fa7e0_Localb8_;
struct Unk_12fa7e0_Localb8_ {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_12fa7e0_Localb8_, field_0, 0x0);
struct Unk_12fa7e0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12fa7e0_Localb0_ {
    u64 _0[0x10];
};
struct Unk_12fa7e0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12fa7e0_Arg2_0, field_48, 0x48);
u32 Unk_12fa910(void*);
Unk_12fa7e0_Localb0_ Unk_12fc1f0(void*);
bool Unk_12fc7b0(void*, void*, u16);
void Unk_12fd780(void*, void*) __attribute__((visibility("hidden")));
void Unk_12fd890_update() __attribute__((visibility("hidden")));
void Unk_12fd8a0_set(const Unk_12fd8a0*, Unk_12fd8a0*) __attribute__((visibility("hidden")));
void Unk_12fd8c0_set(const Unk_12fd8c0*, Unk_12fd8c0*) __attribute__((visibility("hidden")));
void Unk_12fa690(void*);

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
            memset(this, 0, 0x20);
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
            memset(this, 0, 0x20);
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    u8 storage[0x60];
};
struct Unk_12fa7e0_Captures {
    bool* field_0;
    void* field_8;
    u32* field_10;
};

inline bool Unk_12fa7e0_Object(void* a0, Unk_12fa7e0_Arg2_0* p0, u32 l0) {
    {
        u32 r0 = l0;
        reinterpret_cast<Unk_12fa7e0_Arg2_0_48*>(&p0->field_48)->vf2();
        bool r1;
        {
            Unk_12fa7e0_Localb0_ l1 = Unk_12fc1f0(a0);
            Unk_12fa7e0_Arg2_0* l2 = p0;
            reinterpret_cast<Unk_12fa7e0_Arg2_0_48*>(&p0->field_48)->vf2();
            r1 = Unk_12fc7b0(&l2, &l1, static_cast<u16>(r0));
        }
        reinterpret_cast<Unk_12fa7e0_Arg2_0_48*>(&p0->field_48)->vf3();
        reinterpret_cast<Unk_12fa7e0_Arg2_0_48*>(&p0->field_48)->vf3();
        return r1;
    }
}
inline bool Unk_12fa7e0_Update(void* a0, u32& l0) {
    bool result = false;
    {
        Unk_23d4470_Callable callable(&Unk_12fd780, &Unk_12fd890_update, &Unk_12fd8a0_set,
                                      &Unk_12fd8c0_set, Unk_12fa7e0_Captures{&result, a0, &l0});
        Unk_12fa690(&callable);
    }
    return result;
}

// 0x71012fa7e0
bool Unk_12fa7e0(void* a0, void* a1, void* a2) {
    Unk_12fa7e0_Arg2_0** p2_ = static_cast<Unk_12fa7e0_Arg2_0**>(a2);
    u32 l0 = Unk_12fa910(a1);
    Unk_12fa7e0_Arg2_0* p0 = *p2_;
    return p0 != nullptr ? Unk_12fa7e0_Object(a0, p0, l0) : Unk_12fa7e0_Update(a0, l0);
}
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
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1c0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x38];
    Unk_24ba4e0_Data_0_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1c0, 0x1c0);
struct Unk_24ba4e0_Data_0_1c0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1c0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

inline u64 Unk_12fac60_Current(const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&) {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1c0> ref(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1c0>&>(Unk_24ba4e0->field_1c0));
    return ref.m_ptr->field_68;
}

// 0x71012fac60
bool Unk_12fac60(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    u64 l0;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
        l0 = Unk_12fac60_Current(p0);
    }
    Unk_239a418_Ref<void> l1((*p1_));
    return Unk_12fa7e0(a0, &l0, &l1);
}
