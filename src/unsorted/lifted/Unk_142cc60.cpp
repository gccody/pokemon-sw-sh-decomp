// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_142cec0;
struct Unk_142cf00;
struct Unk_142cf00_arg1;
struct Unk_142cf30;
struct Unk_142cf30_arg1;
struct Unk_142cf90;
struct Unk_142cfd0;
struct Unk_142cfd0_arg1;
struct Unk_142d000;
struct Unk_142d000_arg1;
struct Unk_6ce3d0_Callable;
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
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_142cc60_Arg1_0;
struct Unk_142cc60_Local50 {
    u64 field_0;
    Unk_142cc60_Arg1_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_142cc60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_142cc60_Local50, field_8, 0x8);
struct Unk_142cc60_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142cc60_Self_298;
struct Unk_142cc60_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x16c];
    u8 field_17c;
    u8 _17d[0x11b];
    Unk_142cc60_Self_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_142cc60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_142cc60_Self, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_142cc60_Self, field_298, 0x298);
struct Unk_142cc60_Self_298_58;
struct Unk_142cc60_Self_298 {
    u64 _0[0xb];
    Unk_142cc60_Self_298_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_142cc60_Self_298, field_58, 0x58);
struct Unk_142cc60_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142cc60_Arg1_0, field_48, 0x48);
struct Unk_142cc60_Self_298_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142cc60_Self_298_58, field_48, 0x48);
bool Unk_10f22e0(void*, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_142ce80(void*, void*, u64, void*);
void Unk_142cec0_call(Unk_142cec0*);
void Unk_142cf00_call(const Unk_142cf00*, Unk_142cf00_arg1*);
void Unk_142cf30_call(const Unk_142cf30*, Unk_142cf30_arg1*);
void Unk_142cf60(void*);
void Unk_142cf90_call(Unk_142cf90*);
void Unk_142cfd0_call(const Unk_142cfd0*, Unk_142cfd0_arg1*);
void Unk_142d000_call(const Unk_142d000*, Unk_142d000_arg1*);

// 0x710142cc60
bool Unk_142cc60(void* a0, void* a1) {
    Unk_142cc60_Self* self = static_cast<Unk_142cc60_Self*>(a0);
    Unk_142cc60_Arg1_0** p1_ = static_cast<Unk_142cc60_Arg1_0**>(a1);
    if (self->field_17c != 0) {
        return false;
    }
    Unk_142cc60_Local50 l0;
    l0.field_0 = self->field_8;
    l0.field_8 = nullptr;
    Unk_142cc60_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142cc60_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    l0.field_8 = p0;
    bool v0;
    {
        Unk_239a418_Ref<Unk_142cc60_Self_298_58> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_142cc60_Self_298_58>&>(
                self->field_298->field_58));
        bool r0 = Unk_10f22e0(
            &l0,
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_142ce80, &Unk_142cec0_call, &Unk_142cf00_call, &Unk_142cf30_call,
                Unk_Captures<Unk_142cc60_Self*, const Unk_239a418_Ref<Unk_142cc60_Self_298_58>>{
                    self, Unk_239a418_Ref<Unk_142cc60_Self_298_58>(p1.m_ptr)}))),
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_142cf60, &Unk_142cf90_call, &Unk_142cfd0_call, &Unk_142d000_call,
                Unk_Captures<Unk_142cc60_Self*, const Unk_239a418_Ref<Unk_142cc60_Self_298_58>>{
                    self, Unk_239a418_Ref<Unk_142cc60_Self_298_58>(p1.m_ptr)}))));
        if (r0) {
            self->field_17c = 1;
            v0 = true;
        } else {
            v0 = false;
        }
    }
    Unk_142cc60_Arg1_0* p2 = l0.field_8;
    if (p2 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_142cc60_Arg1_0_48*>(&p2->field_48)->vf3();
    l0.field_8 = nullptr;
    return v0;
}
