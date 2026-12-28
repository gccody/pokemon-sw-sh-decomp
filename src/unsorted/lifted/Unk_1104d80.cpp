// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23a0e68;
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
    T* Get() const { return m_ptr; }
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_1104d80_Self_278_60;
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1104d80_Self_278_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242f498, field_60, 0x60);
struct Unk_1104d80_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x248];
    void* field_258;
    u8 _260[0x18];
    Unk_242f498* field_278;
    u32 field_280;
    u8 _284[0x4];
    void* field_288;
    void* field_290;
    void* field_298;
};
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1104d80_Self, field_298, 0x298);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_1104d80_Self_278_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104d80_Self_278_60, field_48, 0x48);
u32 Unk_130b1d0_get();
void Unk_1307de0(void*, void*, u32, bool);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_130ad50_call(void*, const Unk_23a0e68*, u32, u32);
void* Unk_685270(void*, void*);
extern Unk_5cfad0_Literal Unk_24187d0 __attribute__((visibility("hidden")));
extern u8 Unk_24187e8 __attribute__((visibility("hidden")));

// 0x7101104d80
void Unk_1104d80(u64 a0) {
    u32 r0 = Unk_130b1d0_get();
    if (r0 == reinterpret_cast<Unk_1104d80_Self*>(a0)->field_280) {
        return;
    }
    Unk_Assign(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_278,
               Unk_239a418_Ref<Unk_242f498>(
                   Unk_New().Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(
                       reinterpret_cast<Unk_1104d80_Self*>(a0)->field_8))));
    Unk_1307de0(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_278,
                Unk_AddressOf((&Unk_24187d0)->Unk_5cfad0()), r0, false);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(
                   Unk_239a418_Ref<Unk_1104d80_Self_278_60>(
                       reinterpret_cast<Unk_1104d80_Self*>(a0)->field_278->field_60)
                       .m_ptr),
               reinterpret_cast<u64*>(&Unk_24187e8),
               static_cast<Unk_239a418*>(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_290));
    Unk_1311c60_call(
        static_cast<Unk_1311c60*>(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_288),
        reinterpret_cast<Unk_1104d80_Self*>(a0)->field_298,
        *reinterpret_cast<Unk_239a418*>(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_290));
    Unk_130ad50_call(
        Unk_685270(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_258,
                   const_cast<char*>("T_save_00")),
        static_cast<const Unk_23a0e68*>(reinterpret_cast<Unk_1104d80_Self*>(a0)->field_298), r0, 0);
    reinterpret_cast<Unk_1104d80_Self*>(a0)->field_280 = r0;
}
