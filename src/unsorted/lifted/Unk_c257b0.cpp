// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b4c070;
struct Unk_c260a0;
struct Unk_c260a0_arg1;
struct Unk_c260b0;
struct Unk_c260b0_arg1;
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
struct Unk_24ba5a8_Data_0_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c257b0_Self_0_280 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c257b0_Self_0_280, field_8, 0x8);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c257b0_Self_0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c257b0_Self_0_278, field_58, 0x58);
struct Unk_c257b0_Self_0 {
    u64 _0[0x4f];
    Unk_c257b0_Self_0_278* field_278;
    Unk_c257b0_Self_0_280* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c257b0_Self_0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c257b0_Self_0, field_280, 0x280);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
void Unk_c258c0(void*, bool);
void Unk_c25f10(void*, void*) __attribute__((visibility("hidden")));
void Unk_c26090_update() __attribute__((visibility("hidden")));
void Unk_c260a0_set(const Unk_c260a0*, Unk_c260a0_arg1*) __attribute__((visibility("hidden")));
void Unk_c260b0_set(const Unk_c260b0*, Unk_c260b0_arg1*) __attribute__((visibility("hidden")));
Unk_239a418_Ref<void> Unk_b4c070_call(const Unk_b4c070*);
void Unk_b75230(u64, u8, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c257b0
void Unk_c257b0(void* a0) {
    Unk_c257b0_Self_0** self = static_cast<Unk_c257b0_Self_0**>(a0);
    Unk_c257b0_Self_0* p0 = *self;
    if (p0->field_280->field_8 != 0) {
        Unk_c258c0(self, true);
        return;
    }
    u8 v0 = p0->field_278->field_58;
    Unk_23d4470_Callable l0(&Unk_c25f10, &Unk_c26090_update, &Unk_c260a0_set, &Unk_c260b0_set,
                            Unk_Captures<Unk_c257b0_Self_0**>{self});
    Unk_24ba5a8_Data_0_78* p1 = Unk_24ba5a8->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf2();
        {
            Unk_239a418_Ref<void> l1 = Unk_b4c070_call(reinterpret_cast<const Unk_b4c070*>(p1));
            reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf3();
            Unk_b75230(reinterpret_cast<u64>(l1.m_ptr), v0, &l0);
        }
        return;
    }
    Unk_239a418_Ref<void> l2 = Unk_b4c070_call(nullptr);
    Unk_b75230(reinterpret_cast<u64>(l2.m_ptr), v0, &l0);
}
