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
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_14d9aa0_Self_190;
struct Unk_14d9aa0_Self {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 _b0[0xc8];
    u32 field_178;
    u8 _17c[0xc];
    void* field_188;
    Unk_14d9aa0_Self_190* field_190;
    bool field_198;
};
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self, field_198, 0x198);
struct Unk_14d9aa0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d9aa0_Local50 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Local50, field_0, 0x0);
struct Unk_14d9aa0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x24];
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self_190, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d9aa0_Self_190, field_74, 0x74);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
void Unk_142a950(void*, void*);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2443eb8 __attribute__((visibility("hidden")));

// 0x71014d9aa0
void Unk_14d9aa0(void* a0) {
    Unk_14d9aa0_Self* self = static_cast<Unk_14d9aa0_Self*>(a0);
    self->field_198 = false;
    self->field_178 = 0;
    Unk_14d9aa0_Self_190* p0 = self->field_190;
    if (p0 != nullptr) {
        if (p0->field_74 == 0) {
            Unk_142a950(self->field_188, Unk_ByValue(Unk_239a418_Ref<Unk_14d9aa0_Self_190>(p0)));
        }
        Unk_14d9aa0_Self_190* p1 = self->field_190;
        self->field_190 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14d9aa0_Self_190_48*>(&p1->field_48)->vf3();
        }
    }
    u64 v0 = self->field_a8;
    Unk_14d9aa0_Local50 l0;
    {
        {
            u64 key = self->field_80;
            Unk_14ab0c0(v0, reinterpret_cast<u64>(&key));
        }
        u64 v1 = self->field_a8;
        {
            u64 key = self->field_80;
            Unk_14ab440(v1, reinterpret_cast<u64>(&key), 0.0f);
        }
        u64 v2 = self->field_a8;
        {
            u64 key = self->field_88;
            Unk_14ab0c0(v2, reinterpret_cast<u64>(&key));
        }
        u64 v3 = self->field_a8;
        {
            u64 key = self->field_88;
            Unk_14ab440(v3, reinterpret_cast<u64>(&key), 0.0f);
        }
        u64 v4 = self->field_a8;
        {
            u64 key = self->field_98;
            Unk_14ab0c0(v4, reinterpret_cast<u64>(&key));
        }
        u64 v5 = self->field_a8;
        {
            u64 key = self->field_98;
            Unk_14ab440(v5, reinterpret_cast<u64>(&key), 0.0f);
        }
        u64 v6 = self->field_a8;
        {
            u64 key = self->field_90;
            Unk_14ab0c0(v6, reinterpret_cast<u64>(&key));
        }
        u64 v7 = self->field_a8;
        {
            u64 key = self->field_90;
            Unk_14ab440(v7, reinterpret_cast<u64>(&key), 0.0f);
        }
    }
    Unk_1502120((&Unk_2443eb8)->Unk_5cfad0());
}
