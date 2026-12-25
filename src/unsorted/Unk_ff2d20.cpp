// Scope: common
#include <types.h>
#include <new>
struct Unk_104dbb0;
struct Unk_239a418_Handle;
struct Unk_6ce3d0_Callable;
struct Unk_ff41a0;
struct Unk_ff41c0;
struct Unk_ff41c0_arg1;
struct Unk_ff41d0;
struct Unk_ff41d0_arg1;
struct Unk_ff41e0;
struct Unk_ff4200;
struct Unk_ff4200_arg1;
struct Unk_ff4210;
struct Unk_ff4210_arg1;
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
struct Unk_ff2d20_Localc0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff2d20_Self {
    u64 _0[0xe];
    u8 field_70[0x10c];
    u8 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_ff2d20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ff2d20_Self, field_17c, 0x17c);
struct Unk_24ba668_Data_0_b8_58;
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_ff2d20_Localc0_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff2d20_Localc0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff2d20_Localc0_0, field_60, 0x60);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
struct Unk_24ba668_Data_0_b8_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8_58, field_48, 0x48);
struct Unk_2417b28 {
    u64 _0[0xc];
    u64 field_60;
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle));
}
bool Unk_104dbb0_check(const Unk_104dbb0*);
bool Unk_10cd760(void*, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_ff41a0_set(const Unk_ff41a0*) __attribute__((visibility("hidden")));
void Unk_ff41b0_update() __attribute__((visibility("hidden")));
void Unk_ff41c0_set(const Unk_ff41c0*, Unk_ff41c0_arg1*) __attribute__((visibility("hidden")));
void Unk_ff41d0_set(const Unk_ff41d0*, Unk_ff41d0_arg1*) __attribute__((visibility("hidden")));
void Unk_ff41e0_set(const Unk_ff41e0*) __attribute__((visibility("hidden")));
void Unk_ff41f0_update() __attribute__((visibility("hidden")));
void Unk_ff4200_set(const Unk_ff4200*, Unk_ff4200_arg1*) __attribute__((visibility("hidden")));
void Unk_ff4210_set(const Unk_ff4210*, Unk_ff4210_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba668_Data_0* Unk_24ba668;
extern void* Unk_24ba598;

// 0x7100ff2d20
bool Unk_ff2d20(void* a0) {
    Unk_ff2d20_Self* self = static_cast<Unk_ff2d20_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba668_Data_0_b8_58> handle(Unk_24ba668->field_b8->field_58);
    if (Unk_LockHandle<Unk_2417b28>(handle.m_ptr).m_ptr->field_60 != 0) {
        return false;
    }
    if (self->field_17c == 0 || Unk_104dbb0_check(static_cast<const Unk_104dbb0*>(Unk_24ba598))) {
        return false;
    }
    self->field_17c = 1;
    return Unk_10cd760(
        self->field_70,
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(
            Unk_23d4470_Callable(&Unk_ff41a0_set, &Unk_ff41b0_update, &Unk_ff41c0_set,
                                 &Unk_ff41d0_set, Unk_Captures<Unk_ff2d20_Self*>{self}))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(
            Unk_23d4470_Callable(&Unk_ff41e0_set, &Unk_ff41f0_update, &Unk_ff4200_set,
                                 &Unk_ff4210_set, Unk_Captures<Unk_ff2d20_Self*>{self}))));
}
