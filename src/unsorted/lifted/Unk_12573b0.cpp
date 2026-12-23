// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_12573b0_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x10];
    s32 field_5e0;
    u8 _5e4[0x3fc];
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12573b0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12573b0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12573b0_Self, field_9e0, 0x9e0);
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4f];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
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
struct Unk_24ba4e0_Data_0_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
s32 Unk_1370870(u64, u32);
bool Unk_1370720(u64, u32, u32);
void Unk_1259250(void*, u32, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71012573b0
bool Unk_12573b0(void* a0, bool a1) {
    Unk_12573b0_Self* self = static_cast<Unk_12573b0_Self*>(a0);
    if (self->field_5cc == 0x96) {
        return false;
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_278> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_278>&>(Unk_24ba4e0->field_278));
    bool v5;
    if (!(Unk_1370870(reinterpret_cast<u64>(p0.m_ptr), self->field_5cc) < 2)) {
        u32 v0 = self->field_5cc;
        s32 v1;
        if (v0 == 0x96) {
            v1 = 1;
        } else {
            s32 v2 = self->field_5e0;
            v1 = v2;
        }
        s32 v6;
        if (a1) {
            s32 v3 = v1 < 1 ? 2 : v1 - 1;
            if (!Unk_1370720(reinterpret_cast<u64>(p0.m_ptr), v0, v3)) {
                s32 v4 = v3 < 1 ? 2 : v3 - 1;
                if (!Unk_1370720(reinterpret_cast<u64>(p0.m_ptr), self->field_5cc, v4)) {
                    v5 = false;
                    return v5;
                }
                v6 = v4;
            } else {
                v6 = v3;
            }
        } else {
            s32 v7 = v1 > 1 ? 0 : v1 + 1;
            if (!Unk_1370720(reinterpret_cast<u64>(p0.m_ptr), v0, v7)) {
                s32 v8 = v7 > 1 ? 0 : v7 + 1;
                if (!Unk_1370720(reinterpret_cast<u64>(p0.m_ptr), self->field_5cc, v8)) {
                    v5 = false;
                    return v5;
                }
                v6 = v8;
            } else {
                v6 = v7;
            }
        }
        void* p1 = self->field_9e0;
        self->field_5e0 = v6;
        Unk_1259250(p1, self->field_5cc, v6);
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   Unk_AddressOf(Unk_d0c0_String("Play_Camp_Curry_Page").Unk_5cfaf0()));
        v5 = true;
    } else {
        v5 = false;
    }
    return v5;
}
