// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_23a8100_Self;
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
struct Unk_23ff530 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_48, 0x48);
struct Unk_23fec78;
struct Unk_f5aa00_Self {
    u64 _0[0x17];
    Unk_23ff530* field_b8;
    Unk_23fec78* field_c0;
    bool field_c8;
};
PKMN_OFFSET_ASSERT(Unk_f5aa00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f5aa00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f5aa00_Self, field_c8, 0xc8);
struct Unk_23fec78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23fec78, field_48, 0x48);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
bool Unk_105c390(u64);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u64 Unk_24ba668;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100f5aa00
void Unk_f5aa00(void* a0) {
    Unk_f5aa00_Self* self = static_cast<Unk_f5aa00_Self*>(a0);
    void* p0 = Unk_24ba560->field_268;
    Unk_Assign(self->field_b8, Unk_239a418_Ref<Unk_23ff530>(Unk_New().Create<Unk_23ff530>(
                                   static_cast<Unk_239a418_Allocator*>(p0))));
    Unk_Assign(self->field_c0, Unk_239a418_Ref<Unk_23fec78>(Unk_New().Create<Unk_23fec78>(
                                   static_cast<Unk_239a418_Allocator*>(p0))));
    self->field_c8 = Unk_105c390(Unk_24ba668);
    Unk_24ba4f0_Data_0* p3 = Unk_24ba4f0;
    void* p4 = p3->field_108;
    Unk_794330(
        static_cast<Unk_23a8100_Self*>(p4),
        Unk_AddressOf(
            Unk_5cfad0_Literal{0x29d3cb12b6707ce6, "Play_bgm_or_st_sys08", 0x14}.Unk_5cfad0()));
}
