// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11009c0;
struct Unk_239a418_Handle;
struct Unk_6ce3d0_Callable;
struct Unk_b28a60;
struct Unk_b28aa0;
struct Unk_b28aa0_arg1;
struct Unk_b28ad0;
struct Unk_b28ad0_arg1;
struct Unk_b28b30;
struct Unk_b28b70;
struct Unk_b28b70_arg1;
struct Unk_b28ba0;
struct Unk_b28ba0_arg1;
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
struct Unk_b28230_Local58_0;
struct Unk_b28230_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b28230_Local58_0> vf2();
    u8 _8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b28230_Self, field_88, 0x88);
struct Unk_e71830_Result {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_80, 0x80);
struct Unk_b28230_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b28230_Local58_0, field_48, 0x48);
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
bool Unk_10bad00(u8, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b28910(void*, void*) __attribute__((visibility("hidden")));
void Unk_b28a60_call(Unk_b28a60*) __attribute__((visibility("hidden")));
void Unk_b28aa0_call(const Unk_b28aa0*, Unk_b28aa0_arg1*) __attribute__((visibility("hidden")));
void Unk_b28ad0_call(const Unk_b28ad0*, Unk_b28ad0_arg1*) __attribute__((visibility("hidden")));
void Unk_b28b00(void*) __attribute__((visibility("hidden")));
void Unk_b28b30_call(Unk_b28b30*) __attribute__((visibility("hidden")));
void Unk_b28b70_call(const Unk_b28b70*, Unk_b28b70_arg1*) __attribute__((visibility("hidden")));
void Unk_b28ba0_call(const Unk_b28ba0*, Unk_b28ba0_arg1*) __attribute__((visibility("hidden")));
void Unk_11009c0_clearField78(Unk_11009c0*);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100b28230
void Unk_b28230(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_b28230_Self* self = static_cast<Unk_b28230_Self*>(a0);
    Unk_239a418_Ref<Unk_b28230_Local58_0> l0 = self->vf2();
    Unk_Captures<Unk_b28230_Self*, u32, u32, const Unk_239a418_Ref<Unk_b28230_Local58_0>> p0{
        self, a2, a3, l0};
    Unk_Captures<Unk_b28230_Self*, u32, const Unk_239a418_Ref<Unk_b28230_Local58_0>> p1{self, a3,
                                                                                        l0};
    bool r0 = Unk_10bad00(
        0,
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b28910, &Unk_b28a60_call, &Unk_b28aa0_call, &Unk_b28ad0_call,
            static_cast<Unk_Captures<Unk_b28230_Self*, u32, u32,
                                     const Unk_239a418_Ref<Unk_b28230_Local58_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b28b00, &Unk_b28b30_call, &Unk_b28b70_call, &Unk_b28ba0_call,
            static_cast<Unk_Captures<Unk_b28230_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b28230_Local58_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_88 = r0 ? a1 : a3;
}
