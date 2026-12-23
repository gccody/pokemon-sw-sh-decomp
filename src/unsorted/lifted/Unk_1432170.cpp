// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1433740;
struct Unk_1433750;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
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
struct Unk_1432170_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1432170_Localc0_18;
struct Unk_1432170_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xa8];
    u64 field_f8;
    u8 _100[0x20];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_1432170_Localc0_18* field_138;
    u8 _140[0x90];
    struct {
        u8 field_1d0[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1432170_Self_0, field_1d0, 0x1d0);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_1432170_Localc0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1432170_Localc0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1432170_Localc0_18, field_48, 0x48);
struct Unk_1432170_Arg1 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1432170_Arg1, field_100, 0x100);
Unk_1432170_Self_0* Unk_e83f20(void*, void*);
void Unk_1433700(void*) __attribute__((visibility("hidden")));
void Unk_1433730_update() __attribute__((visibility("hidden")));
void Unk_1433740_set(const Unk_1433740*, Unk_1433740*) __attribute__((visibility("hidden")));
void Unk_1433750_set(const Unk_1433750*, Unk_1433750*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_243aad0 __attribute__((visibility("hidden")));

// 0x7101432170
void Unk_1432170(void* a0, void* a1, u64 a2, u32 a3, u64 a4) {
    Unk_1432170_Self_0** self = static_cast<Unk_1432170_Self_0**>(a0);
    Unk_1432170_Arg1* p1_ = static_cast<Unk_1432170_Arg1*>(a1);
    void* p0 = p1_->field_100;
    u64 l0;
    l0 = a2;
    Unk_1432170_Self_0* r0 = Unk_e83f20(p0, &l0);
    *self = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1432170_Self_0_48*>(&r0->field_48)->vf2();
    }
    *reinterpret_cast<Unk_23d4470_Callable*>(r0->field_1d0) =
        Unk_23d4470_Callable(&Unk_1433700, &Unk_1433730_update, &Unk_1433740_set, &Unk_1433750_set,
                             Unk_Captures<Unk_1432170_Arg1*, u32>{p1_, a3});
    r0->field_f8 = a4;
    Unk_5cfaf0_Name l1 = (&Unk_243aad0)->Unk_5cfad0();
    r0->field_120 = l1.field_0;
    r0->field_128 = reinterpret_cast<u64>(l1.field_8);
    u64 v0 = l1.field_10;
    Unk_1432170_Localc0_18* p1 = static_cast<Unk_1432170_Localc0_18*>(l1.field_18);
    r0->field_130 = v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1432170_Localc0_18_48*>(&p1->field_48)->vf2();
    }
    Unk_1432170_Localc0_18* p2 = r0->field_138;
    r0->field_138 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1432170_Localc0_18_48*>(&p2->field_48)->vf3();
    }
}
