// Scope: common
#include <types.h>
struct Unk_e7ea90_Self;
struct Unk_e7f7d0;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_923960_Self_90;
struct Unk_923960_Self {
    u64 _0[0x12];
    Unk_923960_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_923960_Self, field_90, 0x90);
struct Unk_923960_Local28_0 {
    u64 _0[0xc];
    Unk_923960_Self_90* field_60;
};
PKMN_OFFSET_ASSERT(Unk_923960_Local28_0, field_60, 0x60);
struct Unk_923960_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_923960_Self_90, field_48, 0x48);
Unk_239a418_Ref<Unk_923960_Local28_0> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7d0_get(const Unk_e7f7d0*);
extern Unk_5cfad0_Literal Unk_23bec28 __attribute__((visibility("hidden")));

inline Unk_239a418_Ref<Unk_923960_Self_90> Unk_923960_Get(const void* self,
                                                          const Unk_5cfaf0_Name& name,
                                                          u32 a2) {
    return reinterpret_cast<const Unk_239a418_Ref<Unk_923960_Self_90>&>(
        Unk_e7ea90(
            static_cast<Unk_e7ea90_Self*>(Unk_e7f7d0_get(static_cast<const Unk_e7f7d0*>(self))),
            name, a2)
            .m_ptr->field_60);
}

// 0x7100923960
void Unk_923960(void* a0) {
    Unk_923960_Self* self = static_cast<Unk_923960_Self*>(a0);
    Unk_Assign(self->field_90, Unk_923960_Get(self, (&Unk_23bec28)->Unk_5cfad0(), 0xa));
}
