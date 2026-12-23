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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_2432ae0 {
    u32 Unk_1379f20();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_15272e0_Self {
    u32 _0[0x175];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_15272e0_Self, field_5d4, 0x5d4);
struct Unk_15272e0_S0 {
    u64 _0[0x8];
};
struct Unk_1527400_Self {
    u32 _0[0x175];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_1527400_Self, field_5d4, 0x5d4);
struct Unk_1527400_S0 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_1525140(void*, u32, u64, u64, u32);
u32 Unk_7c2af0(u8, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71015272e0
void Unk_15272e0(void* a0, u16 a1, bool a2) {
    Unk_15272e0_Self* self = static_cast<Unk_15272e0_Self*>(a0);
    Unk_2432ae0* p0 =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    u32 v0 = self->field_5d4;
    Unk_15272e0_S0 l0;
    if (a2) {
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "ZKN_WEIGHT_%03d_999", v0);
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "ZKN_WEIGHT_%03d_%03d", v0, a1);
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_1525140(self, 4, v1, 0x77e10440431f12bc,
                Unk_7c2af0(static_cast<u8>(p0->Unk_1379f20()), false));
}

// 0x7101527400
void Unk_1527400(void* a0, u16 a1, bool a2) {
    Unk_1527400_Self* self = static_cast<Unk_1527400_Self*>(a0);
    Unk_2432ae0* p0 =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    u32 v0 = self->field_5d4;
    Unk_1527400_S0 l0;
    if (a2) {
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "ZKN_HEIGHT_%03d_999", v0);
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "ZKN_HEIGHT_%03d_%03d", v0, a1);
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_1525140(self, 3, v1, 0xb48022dc42d6c945,
                Unk_7c2af0(static_cast<u8>(p0->Unk_1379f20()), false));
}
