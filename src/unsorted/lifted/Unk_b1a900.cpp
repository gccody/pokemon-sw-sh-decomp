// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_107e910_Data;
struct Unk_11009c0;
struct Unk_239a418_Handle;
struct Unk_6ce3d0_Callable;
struct Unk_b1ce20;
struct Unk_b1ce20_arg1;
struct Unk_b1cf40;
struct Unk_b1cf80;
struct Unk_b1cf80_arg1;
struct Unk_b1cfb0;
struct Unk_b1cfb0_arg1;
struct Unk_b1d010;
struct Unk_b1d050;
struct Unk_b1d050_arg1;
struct Unk_b1d080;
struct Unk_b1d080_arg1;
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
struct Unk_b1a900_Local58_0;
struct Unk_b1a900_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b1a900_Local58_0> vf2();
    u8 _8[0x90];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b1a900_Self, field_98, 0x98);
struct Unk_b1a900_Locala0 {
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
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_b1a900_Locala0, field_2c, 0x2c);
struct Unk_e71830_Result {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Result, field_80, 0x80);
struct Unk_b1a900_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b1a900_Local58_0, field_48, 0x48);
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
void Unk_b1ce20_call(const Unk_b1ce20*, const Unk_b1ce20_arg1*)
    __attribute__((visibility("hidden")));
void Unk_b1cf40_call(Unk_b1cf40*) __attribute__((visibility("hidden")));
void Unk_b1cf80_call(const Unk_b1cf80*, Unk_b1cf80_arg1*) __attribute__((visibility("hidden")));
void Unk_b1cfb0_call(const Unk_b1cfb0*, Unk_b1cfb0_arg1*) __attribute__((visibility("hidden")));
void Unk_b1cfe0_call(const Unk_b1ce20*) __attribute__((visibility("hidden")));
void Unk_b1d010_call(Unk_b1d010*) __attribute__((visibility("hidden")));
void Unk_b1d050_call(const Unk_b1d050*, Unk_b1d050_arg1*) __attribute__((visibility("hidden")));
void Unk_b1d080_call(const Unk_b1d080*, Unk_b1d080_arg1*) __attribute__((visibility("hidden")));
bool Unk_107e910(const Unk_107e910_Data&, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_11009c0_clearField78(Unk_11009c0*);
Unk_e71830_Result* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100b1a900
void Unk_b1a900(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_b1a900_Self* self = static_cast<Unk_b1a900_Self*>(a0);
    Unk_239a418_Ref<Unk_b1a900_Local58_0> l0 = self->vf2();
    Unk_Captures<Unk_b1a900_Self*, u32, const Unk_239a418_Ref<Unk_b1a900_Local58_0>> p0{self, a2,
                                                                                        l0};
    Unk_Captures<Unk_b1a900_Self*, u32, const Unk_239a418_Ref<Unk_b1a900_Local58_0>> p1{self, a3,
                                                                                        l0};
    Unk_b1a900_Locala0 l1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x34) = 0xa00000000;
    l1.field_4 = false;
    l1.field_c = false;
    l1.field_14 = false;
    l1.field_1c = false;
    l1.field_24 = false;
    l1.field_2c = false;
    l1.field_0 = 3;
    bool r0;
    {
        Unk_23d4470_Callable l2(
            &Unk_b1ce20_call, &Unk_b1cf40_call, &Unk_b1cf80_call, &Unk_b1cfb0_call,
            static_cast<
                Unk_Captures<Unk_b1a900_Self*, u32, const Unk_239a418_Ref<Unk_b1a900_Local58_0>>&&>(
                p0));
        Unk_23d4470_Callable l3(
            &Unk_b1cfe0_call, &Unk_b1d010_call, &Unk_b1d050_call, &Unk_b1d080_call,
            static_cast<
                Unk_Captures<Unk_b1a900_Self*, u32, const Unk_239a418_Ref<Unk_b1a900_Local58_0>>&&>(
                p1));
        r0 = Unk_107e910(*reinterpret_cast<Unk_107e910_Data*>(&l1),
                         *reinterpret_cast<Unk_6ce3d0_Callable*>(&l2),
                         *reinterpret_cast<Unk_6ce3d0_Callable*>(&l3));
    }
    Unk_11009c0_clearField78(static_cast<Unk_11009c0*>(
        Unk_e71830(Unk_239a418_Ref<Unk_239a418_Handle>(
                       Unk_239a418_Ref<void>(Unk_24ba668->field_b8->field_58)))
            ->field_80));
    self->field_98 = r0 ? a1 : a3;
}
