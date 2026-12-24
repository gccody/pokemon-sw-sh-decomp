// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_107e910_Data;
struct Unk_11009c0;
struct Unk_239a418_Handle;
struct Unk_6ce3d0_Callable;
struct Unk_b07170;
struct Unk_b072e0;
struct Unk_b07320;
struct Unk_b07320_arg1;
struct Unk_b07350;
struct Unk_b07350_arg1;
struct Unk_b073c0;
struct Unk_b07400;
struct Unk_b07400_arg1;
struct Unk_b07430;
struct Unk_b07430_arg1;
struct Unk_b07700;
struct Unk_b07790;
struct Unk_b07d50;
struct Unk_b07d50_arg1;
struct Unk_b07d80;
struct Unk_b07d80_arg1;
struct Unk_b07df0;
struct Unk_b07e30;
struct Unk_b07e30_arg1;
struct Unk_b07e60;
struct Unk_b07e60_arg1;
struct Unk_b08210;
struct Unk_b08250;
struct Unk_b08250_arg1;
struct Unk_b08280;
struct Unk_b08280_arg1;
struct Unk_b082e0;
struct Unk_b08320;
struct Unk_b08320_arg1;
struct Unk_b08350;
struct Unk_b08350_arg1;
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
struct Unk_b04920_Local58_0;
struct Unk_b04920_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b04920_Local58_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b04920_Self, field_98, 0x98);
struct Unk_e71830_Result {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_80, 0x80);
struct Unk_b04920_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b04920_Local58_0, field_48, 0x48);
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
struct Unk_b04db0_Local70_0;
struct Unk_b04db0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b04db0_Local70_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b04db0_Self, field_98, 0x98);
struct Unk_b04db0_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b04db0_Local70_0, field_48, 0x48);
struct Unk_b05f00_Locala0 {
    u32 field_0;
    bool field_4;
    u8 _5[0x7];
    bool field_c;
    u8 _d[0x7];
    bool field_14;
    u8 _15[0x7];
    bool field_1c;
    u8 _1d[0x7];
    bool field_24;
    u8 _25[0x7];
    bool field_2c;
    u8 _2d[0x13];
};
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_b05f00_Locala0, field_2c, 0x2c);
struct Unk_b05f00_Local58_0;
struct Unk_b05f00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b05f00_Local58_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b05f00_Self, field_98, 0x98);
struct Unk_b05f00_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b05f00_Local58_0, field_48, 0x48);
bool Unk_10ebee0(u32,
                 const Unk_b16c90_Callable<void(const void*, u64)>&,
                 const Unk_b16c90_Callable<void(u32)>&);
void Unk_b07170_call(const Unk_b07170*, const void* const*, const u64*)
    __attribute__((visibility("hidden")));
void Unk_b072e0_call(Unk_b072e0*) __attribute__((visibility("hidden")));
void Unk_b07320_call(const Unk_b07320*, Unk_b07320_arg1*) __attribute__((visibility("hidden")));
void Unk_b07350_call(const Unk_b07350*, Unk_b07350_arg1*) __attribute__((visibility("hidden")));
void Unk_b07380_call(const Unk_b07170*, const u32*) __attribute__((visibility("hidden")));
void Unk_b073c0_call(Unk_b073c0*) __attribute__((visibility("hidden")));
void Unk_b07400_call(const Unk_b07400*, Unk_b07400_arg1*) __attribute__((visibility("hidden")));
void Unk_b07430_call(const Unk_b07430*, Unk_b07430_arg1*) __attribute__((visibility("hidden")));
void Unk_11009c0_clearField78(Unk_11009c0*);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern Unk_24ba668_Data_0* Unk_24ba668;
bool Unk_107f210(u32, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b07700_call(const Unk_b07700*, const void*) __attribute__((visibility("hidden")));
void Unk_b07790_call(Unk_b07790*) __attribute__((visibility("hidden")));
void Unk_b07d50_call(const Unk_b07d50*, Unk_b07d50_arg1*) __attribute__((visibility("hidden")));
void Unk_b07d80_call(const Unk_b07d80*, Unk_b07d80_arg1*) __attribute__((visibility("hidden")));
void Unk_b07db0(void*, void*) __attribute__((visibility("hidden")));
void Unk_b07df0_call(Unk_b07df0*) __attribute__((visibility("hidden")));
void Unk_b07e30_call(const Unk_b07e30*, Unk_b07e30_arg1*) __attribute__((visibility("hidden")));
void Unk_b07e60_call(const Unk_b07e60*, Unk_b07e60_arg1*) __attribute__((visibility("hidden")));
bool Unk_107e910(const Unk_107e910_Data&, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b08140(void*, void*) __attribute__((visibility("hidden")));
void Unk_b08210_call(Unk_b08210*) __attribute__((visibility("hidden")));
void Unk_b08250_call(const Unk_b08250*, Unk_b08250_arg1*) __attribute__((visibility("hidden")));
void Unk_b08280_call(const Unk_b08280*, Unk_b08280_arg1*) __attribute__((visibility("hidden")));
void Unk_b082b0(void*) __attribute__((visibility("hidden")));
void Unk_b082e0_call(Unk_b082e0*) __attribute__((visibility("hidden")));
void Unk_b08320_call(const Unk_b08320*, Unk_b08320_arg1*) __attribute__((visibility("hidden")));
void Unk_b08350_call(const Unk_b08350*, Unk_b08350_arg1*) __attribute__((visibility("hidden")));

// 0x7100b04920
void Unk_b04920(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    Unk_b04920_Self* self = static_cast<Unk_b04920_Self*>(a0);
    Unk_239a418_Ref<Unk_b04920_Local58_0> l0 = self->vf2();
    Unk_Captures<Unk_b04920_Self*, u32, u32, const Unk_239a418_Ref<Unk_b04920_Local58_0>> p0{
        self, a3, a4, l0};
    Unk_Captures<Unk_b04920_Self*, u32, u32, const Unk_239a418_Ref<Unk_b04920_Local58_0>> p1{
        self, a2, a4, l0};
    bool r0 = Unk_10ebee0(
        1,
        *reinterpret_cast<const Unk_b16c90_Callable<void(const void*, u64)>*>(
            Unk_Temporary(Unk_23d4470_Callable(
                &Unk_b07170_call, &Unk_b072e0_call, &Unk_b07320_call, &Unk_b07350_call,
                static_cast<Unk_Captures<Unk_b04920_Self*, u32, u32,
                                         const Unk_239a418_Ref<Unk_b04920_Local58_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_b16c90_Callable<void(u32)>*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b07380_call, &Unk_b073c0_call, &Unk_b07400_call, &Unk_b07430_call,
            static_cast<Unk_Captures<Unk_b04920_Self*, u32, u32,
                                     const Unk_239a418_Ref<Unk_b04920_Local58_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a4;
}

// 0x7100b04db0
void Unk_b04db0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u64 a5) {
    Unk_b04db0_Self* self = static_cast<Unk_b04db0_Self*>(a0);
    Unk_239a418_Ref<Unk_b04db0_Local70_0> l0 = self->vf2();
    Unk_Captures<Unk_b04db0_Self*, u32, u64, const Unk_239a418_Ref<Unk_b04db0_Local70_0>> p0{
        self, a2, a5, l0};
    Unk_Captures<Unk_b04db0_Self*, u32, u32, const Unk_239a418_Ref<Unk_b04db0_Local70_0>> p1{
        self, a2, a3, l0};
    bool r0 = Unk_107f210(
        a4,
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b07700_call, &Unk_b07790_call, &Unk_b07d50_call, &Unk_b07d80_call,
            static_cast<Unk_Captures<Unk_b04db0_Self*, u32, u64,
                                     const Unk_239a418_Ref<Unk_b04db0_Local70_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b07db0, &Unk_b07df0_call, &Unk_b07e30_call, &Unk_b07e60_call,
            static_cast<Unk_Captures<Unk_b04db0_Self*, u32, u32,
                                     const Unk_239a418_Ref<Unk_b04db0_Local70_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}

// 0x7100b05f00
void Unk_b05f00(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_b05f00_Self* self = static_cast<Unk_b05f00_Self*>(a0);
    Unk_b05f00_Locala0 l0;
    l0.field_4 = false;
    l0.field_c = false;
    l0.field_14 = false;
    l0.field_1c = false;
    l0.field_24 = false;
    l0.field_2c = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x34) = 0x6400000000;
    l0.field_0 = 1;
    Unk_239a418_Ref<Unk_b05f00_Local58_0> l1 = self->vf2();
    Unk_Captures<Unk_b05f00_Self*, u32, const Unk_239a418_Ref<Unk_b05f00_Local58_0>> p0{self, a2,
                                                                                        l1};
    Unk_Captures<Unk_b05f00_Self*, u32, const Unk_239a418_Ref<Unk_b05f00_Local58_0>> p1{self, a3,
                                                                                        l1};
    bool r0 = Unk_107e910(
        *reinterpret_cast<Unk_107e910_Data*>(&l0),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b08140, &Unk_b08210_call, &Unk_b08250_call, &Unk_b08280_call,
            static_cast<Unk_Captures<Unk_b05f00_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b05f00_Local58_0>>&&>(p0)))),
        *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_b082b0, &Unk_b082e0_call, &Unk_b08320_call, &Unk_b08350_call,
            static_cast<Unk_Captures<Unk_b05f00_Self*, u32,
                                     const Unk_239a418_Ref<Unk_b05f00_Local58_0>>&&>(p1)))));
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}
