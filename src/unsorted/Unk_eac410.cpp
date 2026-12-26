// Scope: common
#include <types.h>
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
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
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
struct Unk_eac410_Local60 {
    u64 _0[0x4];
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_eac410_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eac410_Local60, field_28, 0x28);
void* Unk_1318b50(void*, void*);
Unk_23f4660_Name Unk_130b6b0(void*, u32);
struct Unk_23a0ed0;
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
extern void* Unk_24ba688;

// 0x7100eac410
bool Unk_eac410(u16 a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    void* p0 = Unk_24ba688;
    void* r0;
    {
        r0 = Unk_1318b50(p0, Unk_ByValue(Unk_130b6b0(
                                 Unk_AddressOf(Unk_5cfaf0_Name("script/place_name.dat")), 0xa)));
    }
    if (r0 == nullptr) {
        return false;
    }
    u32 v0 = a0;
    u32 v1 = v0 + 1;
    Unk_67d080(static_cast<Unk_23a0ed0*>(r0), v0, reinterpret_cast<Unk_239a418*>(*p1_));
    Unk_67d080(static_cast<Unk_23a0ed0*>(r0), v1, reinterpret_cast<Unk_239a418*>(*p2_));
    return true;
}

u32 Unk_eac220(void* name);

// References to two objects: one that keeps the pointer it was made of, and one that clears it when
// it goes.
struct Unk_eac0c0_Ref {
    Unk_eac0c0_Ref(const Unk_eac0c0_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    ~Unk_eac0c0_Ref() {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf3();
    }

    void* m_ptr;
};

struct Unk_eac0c0_Ref2 {
    explicit Unk_eac0c0_Ref2(const Unk_eac0c0_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    ~Unk_eac0c0_Ref2() { Unk_23f4660_Name::Release(m_ptr); }

    void* m_ptr;
};

struct Unk_eac0c0_Self {
    Unk_eac0c0_Ref field_0;
    Unk_eac0c0_Ref field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eac0c0_Self, field_10, 0x10);

static inline bool Unk_eac0c0_Do(Unk_eac0c0_Ref a0, Unk_eac0c0_Ref a1, u64& name) {
    const u16 value = Unk_eac220(&name);
    Unk_eac0c0_Ref2 to(a0);
    Unk_eac0c0_Ref2 with(a1);
    return Unk_eac410(value, &to, &with);
}

// 0x7100eac0c0
void Unk_eac0c0(void* a0) {
    Unk_eac0c0_Self* self = static_cast<Unk_eac0c0_Self*>(a0);
    if (self->field_10 != 0xcbf29ce484222645)
        Unk_eac0c0_Do(self->field_0, self->field_8, self->field_10);
}
