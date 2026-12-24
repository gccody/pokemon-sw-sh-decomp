// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10eb5b0_Data;
struct Unk_11009c0;
struct Unk_239a418_Handle;
struct Unk_b07460;
struct Unk_b07590;
struct Unk_b075d0;
struct Unk_b075d0_arg1;
struct Unk_b07600;
struct Unk_b07600_arg1;
struct Unk_b07660;
struct Unk_b076a0;
struct Unk_b076a0_arg1;
struct Unk_b076d0;
struct Unk_b076d0_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_b16c90_Callable;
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
struct Unk_b04b60_Local58_0;
struct Unk_b04b60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b04b60_Local58_0> vf2();
    u8 _8[0x90];
    u32 field_98;
    u8 _9c[0xc];
    bool field_a8;
    u8 _a9[0x3];
    u32 field_ac;
    bool field_b0;
    u8 _b1[0x3];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_b04b60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b04b60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b04b60_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_b04b60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b04b60_Self, field_b4, 0xb4);
struct Unk_b04b60_Local78 {
    Unk_b04b60_Local78() : field_0(0), field_10(0x10) {}
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_b04b60_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b04b60_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b04b60_Local78, field_10, 0x10);
struct Unk_e71830_Result {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_80, 0x80);
struct Unk_b04b60_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b04b60_Local58_0, field_48, 0x48);
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
bool Unk_10eb5b0(u32,
                 const Unk_10eb5b0_Data&,
                 const Unk_b16c90_Callable<void()>&,
                 const Unk_b16c90_Callable<void()>&);
void Unk_b07460_call(const Unk_b07460*) __attribute__((visibility("hidden")));
void Unk_b07590_call(Unk_b07590*) __attribute__((visibility("hidden")));
void Unk_b075d0_call(const Unk_b075d0*, Unk_b075d0_arg1*) __attribute__((visibility("hidden")));
void Unk_b07600_call(const Unk_b07600*, Unk_b07600_arg1*) __attribute__((visibility("hidden")));
void Unk_b07630_call(const Unk_b07460*) __attribute__((visibility("hidden")));
void Unk_b07660_call(Unk_b07660*) __attribute__((visibility("hidden")));
void Unk_b076a0_call(const Unk_b076a0*, Unk_b076a0_arg1*) __attribute__((visibility("hidden")));
void Unk_b076d0_call(const Unk_b076d0*, Unk_b076d0_arg1*) __attribute__((visibility("hidden")));
void Unk_11009c0_clearField78(Unk_11009c0*);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100b04b60
void Unk_b04b60(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_b04b60_Self* self = static_cast<Unk_b04b60_Self*>(a0);
    self->field_a8 = false;
    self->field_ac = 0;
    self->field_b0 = false;
    self->field_b4 = 0;
    Unk_b04b60_Local78 l0;
    l0.field_8 = &self->field_a8;
    Unk_239a418_Ref<Unk_b04b60_Local58_0> l1 = self->vf2();
    Unk_Captures<Unk_b04b60_Self*, u32, const Unk_239a418_Ref<Unk_b04b60_Local58_0>> p0{self, a2,
                                                                                        l1};
    Unk_Captures<Unk_b04b60_Self*, u32, const Unk_239a418_Ref<Unk_b04b60_Local58_0>> p1{self, a3,
                                                                                        l1};
    bool r0 = Unk_10eb5b0(
        1, *reinterpret_cast<Unk_10eb5b0_Data*>(&l0),
        *reinterpret_cast<const Unk_b16c90_Callable<void()>*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b07460_call, &Unk_b07590_call, &Unk_b075d0_call, &Unk_b07600_call,
            static_cast<Unk_Captures<Unk_b04b60_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b04b60_Local58_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_b16c90_Callable<void()>*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b07630_call, &Unk_b07660_call, &Unk_b076a0_call, &Unk_b076d0_call,
            static_cast<Unk_Captures<Unk_b04b60_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b04b60_Local58_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}
