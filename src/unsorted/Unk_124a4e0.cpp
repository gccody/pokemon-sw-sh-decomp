// Scope: common
#include <types.h>
#include <new>
struct Unk_124b0f0;
struct Unk_124b100;
struct Unk_14aaec0_Parts;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_124a4e0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124a4e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_124a4e0_Self, field_2b0, 0x2b0);
struct Unk_124a4e0_S0 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a4e0_S0, field_0, 0x0);
void Unk_1128e40(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83450(void*, void*, void*);
void Unk_124b040(void*) __attribute__((visibility("hidden")));
void Unk_124b0e0_update() __attribute__((visibility("hidden")));
void Unk_124b0f0_set(const Unk_124b0f0*, Unk_124b0f0*) __attribute__((visibility("hidden")));
void Unk_124b100_set(const Unk_124b100*, Unk_124b100*) __attribute__((visibility("hidden")));
void Unk_1268b10(void*, u32);
extern u8 Unk_2426ad8;
extern u8 Unk_2426b28;

// 0x710124a4e0
void Unk_124a4e0(void* a0, u32 a1, u32 a2) {
    Unk_124a4e0_Self* self = static_cast<Unk_124a4e0_Self*>(a0);
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_NutsOnBoard")));
    void* p1 = self->field_100;
    void* p0 = reinterpret_cast<void*>(reinterpret_cast<u64*>(&Unk_2426ad8)[static_cast<s32>(a1)]);
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    u64 hash = Unk_Hash(static_cast<const char*>(p0));
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), hash);
    r0->field_58 |= 1;
    Unk_e83450(p1, reinterpret_cast<Unk_124a4e0_S0*>(&Unk_2426b28)[v0].field_0,
               Unk_ByValue(Unk_23d4470_Callable(&Unk_124b040, &Unk_124b0e0_update, &Unk_124b0f0_set,
                                                &Unk_124b100_set,
                                                Unk_Captures<Unk_124a4e0_Self*, u32>{self, a1})));
    Unk_1268b10(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x3d0>*>(self) + v0) + 0x5e0, a2);
}
