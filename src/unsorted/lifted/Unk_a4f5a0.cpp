// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_23c4ef0_Owner;
struct Unk_9b0a40;
struct Unk_a69910;
struct Unk_a69950;
struct Unk_a69950_arg1;
struct Unk_a69980;
struct Unk_a69980_arg1;
struct Unk_a69b80;
struct Unk_a69bc0;
struct Unk_a69bc0_arg1;
struct Unk_a69bf0;
struct Unk_a69bf0_arg1;
struct Unk_a69e00;
struct Unk_a69e40;
struct Unk_a69e40_arg1;
struct Unk_a69e70;
struct Unk_a69e70_arg1;
struct Unk_a6a7f0;
struct Unk_a6a830;
struct Unk_a6a830_arg1;
struct Unk_a6a860;
struct Unk_a6a860_arg1;
struct Unk_a6ab60;
struct Unk_a6aba0;
struct Unk_a6aba0_arg1;
struct Unk_a6abd0;
struct Unk_a6abd0_arg1;
struct Unk_a6b1e0;
struct Unk_a6b220;
struct Unk_a6b220_arg1;
struct Unk_a6b250;
struct Unk_a6b250_arg1;
struct Unk_a6b490;
struct Unk_a6b4d0;
struct Unk_a6b4d0_arg1;
struct Unk_a6b500;
struct Unk_a6b500_arg1;
struct Unk_a6b720;
struct Unk_a6b760;
struct Unk_a6b760_arg1;
struct Unk_a6b790;
struct Unk_a6b790_arg1;
struct Unk_ed34f0;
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
struct Unk_a4f5a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a4f5a0_Arg1_6a0 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4f5a0_Arg1_6a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4f5a0_Arg1_6a0, field_10, 0x10);
struct Unk_a4f5a0_Arg2 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4f5a0_Arg2, field_10, 0x10);
struct Unk_a4f5a0_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    void** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S2, field_a8, 0xa8);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_a4f5a0_Arg1 {
    u64 _0[0xd4];
    Unk_a4f5a0_Arg1_6a0* field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_a4f5a0_Arg1, field_6a0, 0x6a0);
struct Unk_a4f5a0_S1 {
    Unk_a4f5a0_S1* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a4f5a0_S2* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a4f5a0_S1, field_18, 0x18);
struct Unk_a4f5a0_S0 {
    u64 _0[0x10];
};
struct Unk_a54480_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a54480_Local310 {
    u8 _0[0xa1];
    u8 field_a1;
    u8 _a2[0x226];
};
PKMN_OFFSET_ASSERT(Unk_a54480_Local310, field_a1, 0xa1);
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_a54480_Arg1_3f8;
struct Unk_a54480_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a54480_Arg1_3f8* field_3f8;
    Unk_a54480_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a54480_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a54480_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a54480_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a54480_Arg1, field_530, 0x530);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a54480_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a54480_Arg1_3f8, field_48, 0x48);
struct Unk_a54480_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a54480_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a54480_Arg2, field_c, 0xc);
struct Unk_a54480_S0 {
    u32 _0[0x1];
};
struct Unk_a548e0_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a548e0_Local310 {
    u64 _0[0x17];
    u8 field_b8;
    u8 _b9[0x20f];
};
PKMN_OFFSET_ASSERT(Unk_a548e0_Local310, field_b8, 0xb8);
struct Unk_a548e0_Arg1_3f8;
struct Unk_a548e0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a548e0_Arg1_3f8* field_3f8;
    Unk_a548e0_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg1, field_530, 0x530);
struct Unk_a548e0_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg1_3f8, field_48, 0x48);
struct Unk_a548e0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a548e0_Arg2, field_c, 0xc);
struct Unk_a548e0_S0 {
    u32 _0[0x1];
};
struct Unk_a54d80_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a54d80_Local310 {
    u8 _0[0xf6];
    u8 field_f6;
    u8 _f7[0x1d1];
};
PKMN_OFFSET_ASSERT(Unk_a54d80_Local310, field_f6, 0xf6);
struct Unk_a54d80_Arg1_3f8;
struct Unk_a54d80_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a54d80_Arg1_3f8* field_3f8;
    Unk_a54d80_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg1, field_530, 0x530);
struct Unk_a54d80_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg1_3f8, field_48, 0x48);
struct Unk_a54d80_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a54d80_Arg2, field_c, 0xc);
struct Unk_a54d80_S0 {
    u32 _0[0x1];
};
struct Unk_a56740_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a56740_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a56740_Arg1, field_530, 0x530);
struct Unk_a56740_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a56740_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a56740_Arg2, field_c, 0xc);
struct Unk_a56740_S0 {
    u64 _0[0x1];
};
struct Unk_a57c50_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a57c50_Local310 {
    u64 _0[0x37];
    u8 field_1b8;
    u8 _1b9[0x10f];
};
PKMN_OFFSET_ASSERT(Unk_a57c50_Local310, field_1b8, 0x1b8);
struct Unk_a57c50_Arg1_3f8;
struct Unk_a57c50_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a57c50_Arg1_3f8* field_3f8;
    Unk_a57c50_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg1, field_530, 0x530);
struct Unk_a57c50_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg1_3f8, field_48, 0x48);
struct Unk_a57c50_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a57c50_Arg2, field_c, 0xc);
struct Unk_a57c50_S0 {
    u32 _0[0x1];
};
struct Unk_a58160_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_954b10_Result {
    u64 _0[0x54];
    u8 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_954b10_Result, field_2a0, 0x2a0);
struct Unk_a58160_Arg1_3f8;
struct Unk_a58160_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a58160_Arg1_3f8* field_3f8;
    Unk_a58160_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a58160_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a58160_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a58160_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a58160_Arg1, field_530, 0x530);
struct Unk_a58160_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a58160_Arg1_3f8, field_48, 0x48);
struct Unk_a58160_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a58160_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a58160_Arg2, field_c, 0xc);
struct Unk_a58160_S0 {
    u64 _0[0x1];
};
struct Unk_a5a510_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a5a510_Local310 {
    u64 _0[0x40];
    u8 field_200;
    u8 _201[0xc7];
};
PKMN_OFFSET_ASSERT(Unk_a5a510_Local310, field_200, 0x200);
struct Unk_a5a510_Arg1_3f8;
struct Unk_a5a510_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a5a510_Arg1_3f8* field_3f8;
    Unk_a5a510_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg1, field_530, 0x530);
struct Unk_a5a510_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg1_3f8, field_48, 0x48);
struct Unk_a5a510_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a5a510_Arg2, field_c, 0xc);
struct Unk_a5a510_S0 {
    u32 _0[0x1];
};
struct Unk_a5aab0_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a5aab0_Local310 {
    u64 _0[0x4e];
    u8 field_270;
    u8 _271[0x57];
};
PKMN_OFFSET_ASSERT(Unk_a5aab0_Local310, field_270, 0x270);
struct Unk_a5aab0_Arg1_3f8;
struct Unk_a5aab0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a5aab0_Arg1_3f8* field_3f8;
    Unk_a5aab0_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg1, field_530, 0x530);
struct Unk_a5aab0_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg1_3f8, field_48, 0x48);
struct Unk_a5aab0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a5aab0_Arg2, field_c, 0xc);
struct Unk_a5aab0_S0 {
    u32 _0[0x1];
};
struct Unk_a5afd0_Arg1_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a5afd0_Local310 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x233];
};
PKMN_OFFSET_ASSERT(Unk_a5afd0_Local310, field_94, 0x94);
struct Unk_a5afd0_Arg1_3f8;
struct Unk_a5afd0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x318];
    Unk_a5afd0_Arg1_3f8* field_3f8;
    Unk_a5afd0_Arg1_3f8* field_400;
    u8 _408[0x128];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg1, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg1, field_530, 0x530);
struct Unk_a5afd0_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg1_3f8, field_48, 0x48);
struct Unk_a5afd0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a5afd0_Arg2, field_c, 0xc);
struct Unk_a5afd0_S0 {
    u32 _0[0x1];
};
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_9b0a40_call(Unk_9b0a40*, void*);
void Unk_140bd40(void*, void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);
void Unk_954680(u64, void*);
void Unk_a69880(void*) __attribute__((visibility("hidden")));
void Unk_a69910_call(Unk_a69910*) __attribute__((visibility("hidden")));
void Unk_a69950_call(const Unk_a69950*, Unk_a69950_arg1*) __attribute__((visibility("hidden")));
void Unk_a69980_set(Unk_a69980*, Unk_a69980_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
void Unk_9546f0(u64, void*);
void Unk_a69af0(void*) __attribute__((visibility("hidden")));
void Unk_a69b80_call(Unk_a69b80*) __attribute__((visibility("hidden")));
void Unk_a69bc0_call(const Unk_a69bc0*, Unk_a69bc0_arg1*) __attribute__((visibility("hidden")));
void Unk_a69bf0_set(Unk_a69bf0*, Unk_a69bf0_arg1*) __attribute__((visibility("hidden")));
void Unk_954760(u64, void*);
void Unk_a69d70(void*) __attribute__((visibility("hidden")));
void Unk_a69e00_call(Unk_a69e00*) __attribute__((visibility("hidden")));
void Unk_a69e40_call(const Unk_a69e40*, Unk_a69e40_arg1*) __attribute__((visibility("hidden")));
void Unk_a69e70_set(Unk_a69e70*, Unk_a69e70_arg1*) __attribute__((visibility("hidden")));
void Unk_140bca0(void*, void*, bool);
void Unk_140bc80(void*, void*, u32);
void Unk_140b690(u64, void*, u32);
void Unk_ee3c40();
void Unk_a6a170_call(void*, void*) __attribute__((visibility("hidden")));
void Unk_a6a180_update() __attribute__((visibility("hidden")));
void Unk_a6a190_update() __attribute__((visibility("hidden")));
void Unk_a6a1a0_update() __attribute__((visibility("hidden")));
Unk_239a418* Unk_a6a030(void*, void*, void*, void*, void*, void*, void*);
extern float32x4_t Unk_27e0c80;
void Unk_9548e0(void*, void*);
void Unk_a6a760(void*) __attribute__((visibility("hidden")));
void Unk_a6a7f0_call(Unk_a6a7f0*) __attribute__((visibility("hidden")));
void Unk_a6a830_call(const Unk_a6a830*, Unk_a6a830_arg1*) __attribute__((visibility("hidden")));
void Unk_a6a860_set(Unk_a6a860*, Unk_a6a860_arg1*) __attribute__((visibility("hidden")));
Unk_954b10_Result* Unk_954b10(void*);
void Unk_ed34f0_call(const Unk_ed34f0*, bool);
void Unk_954b40(void*, void*);
void Unk_a6ab00(void*) __attribute__((visibility("hidden")));
void Unk_a6ab60_call(Unk_a6ab60*) __attribute__((visibility("hidden")));
void Unk_a6aba0_call(const Unk_a6aba0*, Unk_a6aba0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6abd0_set(Unk_a6abd0*, Unk_a6abd0_arg1*) __attribute__((visibility("hidden")));
void Unk_954960(u64, void*);
void Unk_a6b150(void*) __attribute__((visibility("hidden")));
void Unk_a6b1e0_call(Unk_a6b1e0*) __attribute__((visibility("hidden")));
void Unk_a6b220_call(const Unk_a6b220*, Unk_a6b220_arg1*) __attribute__((visibility("hidden")));
void Unk_a6b250_set(Unk_a6b250*, Unk_a6b250_arg1*) __attribute__((visibility("hidden")));
void Unk_954a00(u64, void*);
void Unk_a6b400(void*) __attribute__((visibility("hidden")));
void Unk_a6b490_call(Unk_a6b490*) __attribute__((visibility("hidden")));
void Unk_a6b4d0_call(const Unk_a6b4d0*, Unk_a6b4d0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6b500_set(Unk_a6b500*, Unk_a6b500_arg1*) __attribute__((visibility("hidden")));
void Unk_954a90(void*, void*);
void Unk_a6b690(void*) __attribute__((visibility("hidden")));
void Unk_a6b720_call(Unk_a6b720*) __attribute__((visibility("hidden")));
void Unk_a6b760_call(const Unk_a6b760*, Unk_a6b760_arg1*) __attribute__((visibility("hidden")));
void Unk_a6b790_set(Unk_a6b790*, Unk_a6b790_arg1*) __attribute__((visibility("hidden")));

// 0x7100a4f5a0
void Unk_a4f5a0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4f5a0_Arg1* p1_ = reinterpret_cast<Unk_a4f5a0_Arg1*>(a1);
    Unk_a4f5a0_Arg2* p2_ = reinterpret_cast<Unk_a4f5a0_Arg2*>(const_cast<u64*>(a2));
    Unk_a4f5a0_S0 l0;
    Unk_140bcf0(a0, &l0, 0x80, 1);
    Unk_a4f5a0_Arg1_6a0* p0 = p1_->field_6a0;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a4f5a0_S1* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a4f5a0_S1* p4 = reinterpret_cast<Unk_a4f5a0_S1*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a4f5a0_S1* p5 = p4;
        do {
            Unk_a4f5a0_S1* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a4f5a0_S1* p8 = reinterpret_cast<Unk_a4f5a0_S1*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a4f5a0_S1* p9 = p8;
        do {
            Unk_a4f5a0_S1* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a4f5a0_S2> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a4f5a0_S2>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    void** p12 = p11.m_ptr->field_a0;
    void** p13 = &p12[v0];
    void** p14 = p12;
    while (p14 != p13) {
        Unk_9b0a40_call(
            static_cast<Unk_9b0a40*>(*p14),
            Unk_AddressOf(Unk_d0c0_String(reinterpret_cast<const char*>(&l0)).Unk_5cfaf0()));
        p14 = p14 + 1;
    }
}

// 0x7100a54480
void Unk_a54480(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a54480_Arg1* p1_ = reinterpret_cast<Unk_a54480_Arg1*>(a1);
    Unk_a54480_Arg2* p2_ = reinterpret_cast<Unk_a54480_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a54480_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a54480_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a54480_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a54480_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a54480_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a54480_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a54480_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_a1 = l1;
    Unk_ed3290(p1, &l3);
    Unk_954680(reinterpret_cast<u64>(p1_), Unk_ByValue(Unk_239a418_Ref<Unk_a54480_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a69880, &Unk_a69910_call, &Unk_a69950_call, &Unk_a69980_set,
            Unk_Captures<Unk_a54480_Arg1*, Unk_239a418_Ref<Unk_a54480_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a54480_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a54480_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a548e0
void Unk_a548e0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a548e0_Arg1* p1_ = reinterpret_cast<Unk_a548e0_Arg1*>(a1);
    Unk_a548e0_Arg2* p2_ = reinterpret_cast<Unk_a548e0_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a548e0_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a548e0_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a548e0_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a548e0_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a548e0_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a548e0_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a548e0_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_b8 = l1;
    Unk_ed3290(p1, &l3);
    Unk_9546f0(reinterpret_cast<u64>(p1_), Unk_ByValue(Unk_239a418_Ref<Unk_a548e0_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a69af0, &Unk_a69b80_call, &Unk_a69bc0_call, &Unk_a69bf0_set,
            Unk_Captures<Unk_a548e0_Arg1*, Unk_239a418_Ref<Unk_a548e0_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a548e0_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a548e0_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a54d80
void Unk_a54d80(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a54d80_Arg1* p1_ = reinterpret_cast<Unk_a54d80_Arg1*>(a1);
    Unk_a54d80_Arg2* p2_ = reinterpret_cast<Unk_a54d80_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a54d80_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a54d80_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a54d80_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a54d80_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a54d80_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a54d80_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a54d80_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_f6 = l1;
    Unk_ed3290(p1, &l3);
    Unk_954760(reinterpret_cast<u64>(p1_), Unk_ByValue(Unk_239a418_Ref<Unk_a54d80_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a69d70, &Unk_a69e00_call, &Unk_a69e40_call, &Unk_a69e70_set,
            Unk_Captures<Unk_a54d80_Arg1*, Unk_239a418_Ref<Unk_a54d80_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a54d80_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a54d80_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a56740
void Unk_a56740(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a56740_Arg1* p1_ = reinterpret_cast<Unk_a56740_Arg1*>(a1);
    Unk_a56740_Arg2* p2_ = reinterpret_cast<Unk_a56740_Arg2*>(const_cast<u64*>(a2));
    Unk_a56740_S0 l9;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    float32x4_t l2;
    f32 l3;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    Unk_140bca0(a0, &l2, true);
    Unk_140bc80(a0, &l3, 1);
    u32 l4;
    Unk_140b690(reinterpret_cast<u64>(a0), &l4, 1);
    if (l1 != 0) {
        Unk_ee3c40();
        return;
    }
    float32x4_t v0 = l2;
    Unk_23d4470_Callable l5(&Unk_a6a170_call, &Unk_a6a180_update, &Unk_a6a190_update,
                            &Unk_a6a1a0_update, Unk_Captures<>{});
    float32x4_t v1 =
        vcombine_f32(vget_low_f32(v0), vget_low_f32(vsetq_lane_f32(l3, vdupq_laneq_f32(v0, 2), 1)));
    float32x4_t l6;
    l6 = v1;
    void* p0 = p1_->field_d8;
    float32x4_t l8;
    u32 l7;
    l8 = Unk_27e0c80;
    l7 = l4;
    Unk_239a418_Ref<Unk_239a418> r0(Unk_a6a030(&l9, p0, &l5, &l8, &l6, &l0, &l7));
    Unk_239a418_Ref<Unk_23c4ef0_List>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530))
        .m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    if (r0.m_ptr != nullptr) {
        return;
    }
}

// 0x7100a57c50
void Unk_a57c50(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a57c50_Arg1* p1_ = reinterpret_cast<Unk_a57c50_Arg1*>(a1);
    Unk_a57c50_Arg2* p2_ = reinterpret_cast<Unk_a57c50_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a57c50_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a57c50_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a57c50_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a57c50_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a57c50_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a57c50_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a57c50_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_1b8 = l1;
    Unk_ed3290(p1, &l3);
    Unk_9548e0(p1_, Unk_ByValue(Unk_239a418_Ref<Unk_a57c50_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a6a760, &Unk_a6a7f0_call, &Unk_a6a830_call, &Unk_a6a860_set,
            Unk_Captures<Unk_a57c50_Arg1*, Unk_239a418_Ref<Unk_a57c50_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a57c50_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a57c50_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a58160
void Unk_a58160(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a58160_Arg1* p1_ = reinterpret_cast<Unk_a58160_Arg1*>(a1);
    Unk_a58160_Arg2* p2_ = reinterpret_cast<Unk_a58160_Arg2*>(const_cast<u64*>(a2));
    Unk_a58160_S0 l5;
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    bool l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u8 l3;
    Unk_140bd40(a0, &l3, 1);
    Unk_a58160_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a58160_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a58160_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a58160_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a58160_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_954b10_Result* r0 = Unk_954b10(p1_);
    if (r0 != nullptr) {
        bool v0 = l1;
        r0->field_2a0 = v0;
        Unk_ed34f0_call(reinterpret_cast<const Unk_ed34f0*>(p1), v0);
        if (l3 != 0) {
            Unk_954b40(p1_, Unk_ByValue(Unk_239a418_Ref<Unk_a58160_Arg1_3f8>(p1)));
        }
        if (l0 >= 1) {
            Unk_23d4470_Callable l4(
                &Unk_a6ab00, &Unk_a6ab60_call, &Unk_a6aba0_call, &Unk_a6abd0_set,
                Unk_Captures<Unk_a58160_Arg1*, Unk_239a418_Ref<Unk_a58160_Arg1_3f8>>{
                    p1_, Unk_239a418_Ref<Unk_a58160_Arg1_3f8>(p1)});
            Unk_239a418_Ref<Unk_239a418> r1(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
            Unk_239a418_Ref<Unk_23c4ef0_List> p3(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r1.m_ptr), 0x40);
        }
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a58160_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a5a510
void Unk_a5a510(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a5a510_Arg1* p1_ = reinterpret_cast<Unk_a5a510_Arg1*>(a1);
    Unk_a5a510_Arg2* p2_ = reinterpret_cast<Unk_a5a510_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a5a510_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a5a510_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a5a510_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a5a510_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a5a510_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a5a510_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a5a510_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_200 = l1;
    Unk_ed3290(p1, &l3);
    Unk_954960(reinterpret_cast<u64>(p1_), Unk_ByValue(Unk_239a418_Ref<Unk_a5a510_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a6b150, &Unk_a6b1e0_call, &Unk_a6b220_call, &Unk_a6b250_set,
            Unk_Captures<Unk_a5a510_Arg1*, Unk_239a418_Ref<Unk_a5a510_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a5a510_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a5a510_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a5aab0
void Unk_a5aab0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a5aab0_Arg1* p1_ = reinterpret_cast<Unk_a5aab0_Arg1*>(a1);
    Unk_a5aab0_Arg2* p2_ = reinterpret_cast<Unk_a5aab0_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a5aab0_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a5aab0_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a5aab0_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a5aab0_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a5aab0_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a5aab0_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a5aab0_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_270 = l1;
    Unk_ed3290(p1, &l3);
    Unk_954a00(reinterpret_cast<u64>(p1_), Unk_ByValue(Unk_239a418_Ref<Unk_a5aab0_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a6b400, &Unk_a6b490_call, &Unk_a6b4d0_call, &Unk_a6b500_set,
            Unk_Captures<Unk_a5aab0_Arg1*, Unk_239a418_Ref<Unk_a5aab0_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a5aab0_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a5aab0_Arg1_3f8_48*>(&p1->field_48)->vf3();
}

// 0x7100a5afd0
void Unk_a5afd0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a5afd0_Arg1* p1_ = reinterpret_cast<Unk_a5afd0_Arg1*>(a1);
    Unk_a5afd0_Arg2* p2_ = reinterpret_cast<Unk_a5afd0_Arg2*>(const_cast<u64*>(a2));
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a5afd0_S0 l5;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_a5afd0_Arg1_3f8* p1;
    if (l2 != 0) {
        Unk_a5afd0_Arg1_3f8* p0 = p1_->field_400;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a5afd0_Arg1_3f8_48*>(&p0->field_48)->vf2();
        }
        p1 = p0;
    } else {
        Unk_a5afd0_Arg1_3f8* p2 = p1_->field_3f8;
        if (p2 == nullptr) {
            p1 = nullptr;
        } else {
            reinterpret_cast<Unk_a5afd0_Arg1_3f8_48*>(&p2->field_48)->vf2();
            p1 = p2;
        }
    }
    Unk_a5afd0_Local310 l3;
    memcpy(&l3, static_cast<const void*>(Unk_ed32d0(p1)), 0x2c0);
    l3.field_94 = l1;
    Unk_ed3290(p1, &l3);
    Unk_954a90(p1_, Unk_ByValue(Unk_239a418_Ref<Unk_a5afd0_Arg1_3f8>(p1)));
    if (l1 != 0 && l0 >= 1) {
        Unk_23d4470_Callable l4(
            &Unk_a6b690, &Unk_a6b720_call, &Unk_a6b760_call, &Unk_a6b790_set,
            Unk_Captures<Unk_a5afd0_Arg1*, Unk_239a418_Ref<Unk_a5afd0_Arg1_3f8>>{
                p1_, Unk_239a418_Ref<Unk_a5afd0_Arg1_3f8>(p1)});
        Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l5, p1_->field_d8, &l4, &l0));
        Unk_239a418_Ref<Unk_23c4ef0_List> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
        p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a5afd0_Arg1_3f8_48*>(&p1->field_48)->vf3();
}
