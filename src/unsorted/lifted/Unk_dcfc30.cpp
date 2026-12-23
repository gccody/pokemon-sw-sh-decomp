// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13e4b50_Cache;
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
struct Unk_dcfc30_Local68_0;
struct Unk_dcfc30_Local68 {
    Unk_dcfc30_Local68_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_dcfc30_Local68, field_0, 0x0);
struct Unk_dcfc30_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcfc30_Self {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_dcfc30_Self, field_18, 0x18);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
struct Unk_dcfc30_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcfc30_Local68_0, field_48, 0x48);
struct Unk_dcfc30_Local48_0_68;
struct Unk_dcfc30_Local48_0 {
    u64 _0[0xd];
    Unk_dcfc30_Local48_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcfc30_Local48_0, field_68, 0x68);
struct Unk_dcfc30_Local48_0_68 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dcfc30_Local48_0_68, field_58, 0x58);
Unk_dcfc30_Local68 Unk_13e4fc0(Unk_13e4b50_Cache*, u64);
void Unk_13e50b0(Unk_13e4b50_Cache*, u64);
Unk_239a418_Ref<Unk_dcfc30_Local48_0> Unk_13e4d60(Unk_13e4b50_Cache*, const Unk_5cfaf0_Name&, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_1b14200;
template <class T0, class T1>
inline void Unk_dcfc30_Part(T0& p1, T1& self) {
    Unk_239a418_Ref<Unk_dcfc30_Local48_0> l1 =
        Unk_13e4d60(reinterpret_cast<Unk_13e4b50_Cache*>(p1.m_ptr),
                    Unk_5cfaf0_Name("script/circuit.dat"), true);
    Unk_dcfc30_Local48_0_68* p5 = l1.m_ptr->field_68;
    self->field_18 = *(p5 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p5->field_58));
}

template <class T0, class T1>
inline void Unk_dcfc30_Part1(T0& p2, T1& self) {
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dcfc30_Local68_0_48*>(&p2->field_48)->vf3();
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(Unk_24ba5a8->field_b8));
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0>&>(
                p3.m_ptr->field_1e0));
        Unk_13e50b0(reinterpret_cast<Unk_13e4b50_Cache*>(p4.m_ptr), self->field_18);
        self->field_18 = 0;
    }
}

// 0x7100dcfc30
void Unk_dcfc30(void* a0) {
    Unk_dcfc30_Self* self = static_cast<Unk_dcfc30_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(Unk_24ba5a8->field_b8));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0>&>(p0.m_ptr->field_1e0));
    Unk_dcfc30_Local68_0* p2;
    {
        Unk_dcfc30_Local68 l0 =
            Unk_13e4fc0(reinterpret_cast<Unk_13e4b50_Cache*>(p1.m_ptr), self->field_18);
        p2 = l0.field_0;
    }
    Unk_dcfc30_Part1(p2, self);
    Unk_dcfc30_Part(p1, self);
}
