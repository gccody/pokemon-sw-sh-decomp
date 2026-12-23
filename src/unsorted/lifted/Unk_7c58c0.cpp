// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_7c58c0_Self_88;
struct Unk_7c58c0_Self {
    u64 _0[0x11];
    Unk_7c58c0_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7c58c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c58c0_Self, field_150, 0x150);
struct Unk_7c58c0_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7c58c0_Self_88, field_3a5, 0x3a5);
struct Unk_7c78c0_Result;
struct Unk_7c78c0_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7c78c0_Result, field_48, 0x48);
struct Unk_7cb2c0_Self_88;
struct Unk_7cb2c0_Self {
    u64 _0[0x11];
    Unk_7cb2c0_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cb2c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb2c0_Self, field_150, 0x150);
struct Unk_7cb2c0_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7cb2c0_Self_88, field_3a5, 0x3a5);
bool Unk_7faf80(u32, u8, u32);
void Unk_7f9a10(u32, u8, u32);

// 0x71007c58c0
u64 Unk_7c58c0(void* a0, u8 a1) {
    Unk_7c58c0_Self* self = static_cast<Unk_7c58c0_Self*>(a0);
    u32 v0 = a1;
    if (!Unk_7faf80(self->field_150, self->field_88->field_3a5, v0)) {
        return 0;
    }
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x198)[a1];
}

// 0x71007cb2c0
void Unk_7cb2c0(void* a0, u8 a1) {
    Unk_7cb2c0_Self* self = static_cast<Unk_7cb2c0_Self*>(a0);
    u32 v0 = a1;
    Unk_7f9a10(self->field_150, self->field_88->field_3a5, v0);
}
