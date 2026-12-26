// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_1311c60;
struct Unk_239a418_Handle;
struct Unk_afb200;
struct Unk_afb2d0;
struct Unk_afb320;
struct Unk_afb360;
struct Unk_afb360_arg1;
struct Unk_afb390;
struct Unk_afb390_arg1;
struct Unk_afb3f0;
struct Unk_afb430;
struct Unk_afb430_arg1;
struct Unk_afb460;
struct Unk_afb460_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_b16c90_Callable;
namespace std {
inline namespace __1 {
template <typename>
struct function;
}
}  // namespace std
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_23ca420 {
    void Unk_ae1080();
    u64 _0[0xe1];
    const char* field_708;
    u8 _710[0x50];
    u8 field_760[0x1a0];
    void* field_900;
    u8 _908[0x228];
    void* field_b30;
    void* field_b38;
    u8 _b40[0x14];
    u32 field_b54;
    u32 field_b58;
};
PKMN_OFFSET_ASSERT(Unk_23ca420, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b54, 0xb54);
PKMN_OFFSET_ASSERT(Unk_23ca420, field_b58, 0xb58);
template <>
struct alignas(16) std::__1::function<void(u32)> {
    void swap(std::__1::function<void(u32)>&);
    u64 _0[0x1];
    Unk_23ca420* field_8;
    u8 _10[0x10];
    std::__1::function<void(u32)>* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(std::__1::function<void(u32)>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::function<void(u32)>, field_20, 0x20);
struct __attribute__((visibility("hidden"))) Unk_23cab60 {
    virtual ~Unk_23cab60();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cab60() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cac38 {
    virtual ~Unk_23cac38();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cac38() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cacc8 {
    virtual ~Unk_23cacc8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cacc8() {}
};
struct __attribute__((visibility("hidden"))) Unk_23cad58 {
    virtual ~Unk_23cad58();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cad58() {}
};
struct Unk_af8e10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_af8e10_Self, field_88, 0x88);
struct Unk_e71830_Result {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_60, 0x60);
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
void Unk_1315270(void*, u32, u32, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
bool Unk_10835c0(u32, const Unk_b16c90_Callable<void(bool)>&, const Unk_b16c90_Callable<void()>&);
void Unk_afb2d0_call(const Unk_afb2d0*, const bool*) __attribute__((visibility("hidden")));
void Unk_afb320_call(Unk_afb320*) __attribute__((visibility("hidden")));
void Unk_afb360_call(const Unk_afb360*, Unk_afb360_arg1*) __attribute__((visibility("hidden")));
void Unk_afb390_call(const Unk_afb390*, Unk_afb390_arg1*) __attribute__((visibility("hidden")));
void Unk_afb3c0_call(const Unk_afb200*) __attribute__((visibility("hidden")));
void Unk_afb3f0_call(Unk_afb3f0*) __attribute__((visibility("hidden")));
void Unk_afb430_call(const Unk_afb430*, Unk_afb430_arg1*) __attribute__((visibility("hidden")));
void Unk_afb460_call(const Unk_afb460*, Unk_afb460_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100ae29f0
void Unk_ae29f0(void* a0) {
    static_cast<Unk_23ca420*>(a0)->field_708 = "msg_ui_btlspot_win_43";
    Unk_1315270(static_cast<Unk_23ca420*>(a0)->field_b38, 0,
                static_cast<Unk_23ca420*>(a0)->field_b54, 1);
    Unk_1315b90(static_cast<Unk_23ca420*>(a0)->field_b38, 1,
                static_cast<Unk_23ca420*>(a0)->field_b58, 3, 1, 1);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(static_cast<Unk_23ca420*>(a0)->field_b38),
                     static_cast<Unk_23ca420*>(a0)->field_900,
                     *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    void* p0 = static_cast<Unk_23ca420*>(a0)->field_760;
    std::__1::function<void(u32)> l0;
    new (&l0) Unk_23cab60;
    l0.field_8 = static_cast<Unk_23ca420*>(a0);
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void(u32)>*>(p0));
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
    static_cast<Unk_23ca420*>(a0)->Unk_ae1080();
}

// 0x7100ae2ab0
void Unk_ae2ab0(void* a0) {
    static_cast<Unk_23ca420*>(a0)->field_708 = "msg_ui_btlspot_win_51";
    Unk_1315270(static_cast<Unk_23ca420*>(a0)->field_b38, 0,
                static_cast<Unk_23ca420*>(a0)->field_b54, 1);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(static_cast<Unk_23ca420*>(a0)->field_b38),
                     static_cast<Unk_23ca420*>(a0)->field_900,
                     *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    void* p0 = static_cast<Unk_23ca420*>(a0)->field_760;
    std::__1::function<void(u32)> l0;
    new (&l0) Unk_23cac38;
    l0.field_8 = static_cast<Unk_23ca420*>(a0);
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void(u32)>*>(p0));
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
    static_cast<Unk_23ca420*>(a0)->Unk_ae1080();
}

// 0x7100ae2d70
void Unk_ae2d70(void* a0) {
    static_cast<Unk_23ca420*>(a0)->field_708 = "msg_ui_btlspot_win_57";
    Unk_1315b90(static_cast<Unk_23ca420*>(a0)->field_b38, 0,
                static_cast<Unk_23ca420*>(a0)->field_b54, 7, 0, 1);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(static_cast<Unk_23ca420*>(a0)->field_b38),
                     static_cast<Unk_23ca420*>(a0)->field_900,
                     *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    void* p0 = static_cast<Unk_23ca420*>(a0)->field_760;
    std::__1::function<void(u32)> l0;
    new (&l0) Unk_23cacc8;
    l0.field_8 = static_cast<Unk_23ca420*>(a0);
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void(u32)>*>(p0));
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
    static_cast<Unk_23ca420*>(a0)->Unk_ae1080();
}

// 0x7100ae3030
void Unk_ae3030(void* a0) {
    static_cast<Unk_23ca420*>(a0)->field_708 = "msg_ui_btlspot_win_62";
    Unk_1315b90(static_cast<Unk_23ca420*>(a0)->field_b38, 0,
                static_cast<Unk_23ca420*>(a0)->field_b54, 7, 0, 1);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(static_cast<Unk_23ca420*>(a0)->field_b38),
                     static_cast<Unk_23ca420*>(a0)->field_900,
                     *reinterpret_cast<Unk_239a418*>(static_cast<Unk_23ca420*>(a0)->field_b30));
    void* p0 = static_cast<Unk_23ca420*>(a0)->field_760;
    std::__1::function<void(u32)> l0;
    new (&l0) Unk_23cad58;
    l0.field_8 = static_cast<Unk_23ca420*>(a0);
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void(u32)>*>(p0));
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
    static_cast<Unk_23ca420*>(a0)->Unk_ae1080();
}

// 0x7100af8e10
void Unk_af8e10(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_af8e10_Self* self = static_cast<Unk_af8e10_Self*>(a0);
    Unk_24ba668_Data_0* p0 = Unk_24ba668;
    if (p0 != nullptr) {
        Unk_e71830_Result* r0 = Unk_e71830(
            Unk_239a418_Ref<Unk_239a418_Handle>(Unk_239a418_Ref<void>(p0->field_b8->field_58)));
        if (r0 != nullptr && r0->field_60 != 0) {
            return;
        }
        {
            Unk_239a418_Ref<void> l0 = self->vf2();
            bool r1 = Unk_10835c0(
                0xbb8,
                *reinterpret_cast<const Unk_b16c90_Callable<void(bool)>*>(
                    Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_afb2d0_call, &Unk_afb320_call, &Unk_afb360_call, &Unk_afb390_call,
                        Unk_Captures<Unk_af8e10_Self*, u32, u32, const Unk_239a418_Ref<void>>{
                            self, a2, a3, Unk_239a418_Ref<void>(l0.m_ptr)}))),
                *reinterpret_cast<const Unk_b16c90_Callable<void()>*>(
                    Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_afb3c0_call, &Unk_afb3f0_call, &Unk_afb430_call, &Unk_afb460_call,
                        Unk_Captures<Unk_af8e10_Self*, u32, const Unk_239a418_Ref<void>>{
                            self, a4, Unk_239a418_Ref<void>(l0.m_ptr)}))));
            self->field_88 = r1 ? a1 : a4;
        }
        return;
    }
    self->field_88 = a4;
}
