// Scope: common
#include <types.h>
struct Unk_e7ea90_Self;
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
struct Unk_14104b0_Self_60;
struct Unk_14104b0_Self_960;
struct Unk_14104b0_Self {
    u64 _0[0xc];
    Unk_14104b0_Self_60* field_60;
    u8 _68[0x8f8];
    Unk_14104b0_Self_960* field_960;
};
PKMN_OFFSET_ASSERT(Unk_14104b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14104b0_Self, field_960, 0x960);
struct Unk_14104b0_Self_60 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14104b0_Self_60, field_b0, 0xb0);
struct Unk_14104b0_Local28_0 {
    u64 _0[0xc];
    Unk_14104b0_Self_960* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14104b0_Local28_0, field_60, 0x60);
struct Unk_14104b0_Self_960 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14104b0_Self_960, field_48, 0x48);
Unk_239a418_Ref<Unk_14104b0_Local28_0> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
u32 Unk_130b1d0_get();
void Unk_1410590(void*);
void Unk_1410a30(void*);
void Unk_1410d50(void*);
extern Unk_5cfad0_Literal Unk_2438560;

// 0x71014104b0
void Unk_14104b0(void* a0) {
    Unk_14104b0_Self* self = static_cast<Unk_14104b0_Self*>(a0);
    void* p0 = self->field_60->field_b0;
    Unk_Assign(self->field_960, Unk_239a418_Ref<Unk_14104b0_Self_960>(
                                    reinterpret_cast<const Unk_239a418_Ref<Unk_14104b0_Self_960>&>(
                                        Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(p0),
                                                   (&Unk_2438560)->Unk_5cfad0(), Unk_130b1d0_get())
                                            .m_ptr->field_60)));
    Unk_1410590(self);
    Unk_1410a30(self);
    Unk_1410d50(self);
}
