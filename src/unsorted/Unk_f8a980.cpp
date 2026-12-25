// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
struct Unk_e807f0;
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
struct Unk_f8a980_Self_1e0 {
    u64 _0[0xc8];
    u32 field_640;
    bool field_644;
};
PKMN_OFFSET_ASSERT(Unk_f8a980_Self_1e0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_f8a980_Self_1e0, field_644, 0x644);
struct Unk_f8a980_Self {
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
    virtual void vf17(u32);
    u8 _8[0x78];
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    u8 _98[0x8];
    u8 field_a0[0x140];
    Unk_f8a980_Self_1e0* field_1e0;
    void* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_f8a980_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f8a980_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f8a980_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f8a980_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_f8a980_Self, field_1e8, 0x1e8);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
bool Unk_eb7790(void*);
void Unk_f6cbb0(void*, u32, void*);
void Unk_f8b610_update() __attribute__((visibility("hidden")));
void Unk_f8b620_update() __attribute__((visibility("hidden")));
void Unk_f8b630_update() __attribute__((visibility("hidden")));
void Unk_f8b640_update() __attribute__((visibility("hidden")));
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);

// 0x7100f8a980
void Unk_f8a980(void* a0) {
    Unk_f8a980_Self* self = static_cast<Unk_f8a980_Self*>(a0);
    if (Unk_f66330((self->field_90 != nullptr
                        ? Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(self->field_90))
                        : Unk_239a418_Ref<Unk_23ff1c0>())
                       .m_ptr) ||
        !Unk_eb7790(self->field_1e8))
        return;
    Unk_f6cbb0(self->field_a0, 6,
               Unk_Temporary(Unk_23d4470_Callable(&Unk_f8b610_update, &Unk_f8b620_update,
                                                  &Unk_f8b630_update, &Unk_f8b640_update,
                                                  Unk_Captures<>{})));
    Unk_f8a980_Self_1e0* p0 = self->field_1e0;
    p0->field_640 = static_cast<u32>(-1);
    p0->field_644 = false;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_1e0), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_1e0), 1, true);
    self->field_80 = 2;
    self->vf17(2);
}
