// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_7c56e0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_9bb650_Return_18;
struct Unk_9bb650_Return {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_9bb650_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9bb650_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9bb650_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bb650_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9bb650_Return, field_18, 0x18);
struct Unk_9bb650_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_9bb650_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bb650_Return_18, field_48, 0x48);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_9bbfe0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9bbfe0_Self, field_8, 0x8);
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
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_9bc100_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9bc100_Self, field_8, 0x8);
struct Unk_9bc220_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9bc220_Self, field_8, 0x8);
struct Unk_9bc340_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_9bc340_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bc340_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9bc340_Self, field_20, 0x20);
struct Unk_9bc460_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_9bc460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bc460_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9bc460_Self, field_20, 0x20);
struct Unk_9bc6d0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_9bc6d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bc6d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9bc6d0_Self, field_20, 0x20);
struct Unk_9bc7f0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9bc7f0_Self, field_8, 0x8);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71009bb650
Unk_9bb650_Return Unk_9bb650(void* a0, u8 a1) {
    Unk_9bb650_Return result;
    switch (a1) {
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x2a:
            result.field_0 = 0x524cfde33b4404ce;
            result.field_8 = "Play_Ba_sys_status_p_down";
            result.field_10 = 0x19;
            result.field_18 = nullptr;
            return result;
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
            result.field_0 = 0x8fbd39028bf54cfb;
            result.field_8 = "Play_Ba_sys_status_p_up";
            result.field_10 = 0x17;
            result.field_18 = nullptr;
            return result;
        case 0x16:
        case 0x18:
        case 0x19:
            result.field_0 = 0x2549657cf2c37493;
            result.field_8 = "Play_Ba_sys_status_poison";
            result.field_10 = 0x19;
            result.field_18 = nullptr;
            return result;
        case 0x2b:
        case 0x2c:
            result.field_0 = 0x87492b4779445af5;
            result.field_8 = "Play_Ba_sys_status_recover";
            result.field_10 = 0x1a;
            result.field_18 = nullptr;
            return result;
        case 0x17:
            result.field_0 = 0x9620f51e4faaec87;
            result.field_8 = "Play_Ba_sys_status_paralysis";
            result.field_10 = 0x1c;
            result.field_18 = nullptr;
            return result;
        case 0x1a:
            result.field_0 = 0xe9266adec35fbd25;
            result.field_8 = "Play_Ba_sys_status_confusion";
            result.field_10 = 0x1c;
            result.field_18 = nullptr;
            return result;
        case 0x1b:
            result.field_0 = 0xb5fa93251fcffc3;
            result.field_8 = "Play_Ba_sys_status_melomelo";
            result.field_10 = 0x1b;
            result.field_18 = nullptr;
            return result;
        default: {
            Unk_8a9570_Name* p0 = &Unk_8a9570_Name::Default();
            u64 v0 = p0->field_0;
            const char* p1 = p0->field_8;
            result.field_0 = v0;
            result.field_8 = p1;
            u64 v1 = p0->field_10;
            Unk_9bb650_Return_18* p2 = static_cast<Unk_9bb650_Return_18*>(p0->field_18);
            result.field_10 = v1;
            result.field_18 = p2;
            if (p2 == nullptr) {
                return result;
            }
            reinterpret_cast<Unk_9bb650_Return_18_48*>(&p2->field_48)->vf2();
            return result;
        }
    }
}

// 0x71009bbfe0
void Unk_9bbfe0(void* a0) {
    Unk_9bbfe0_Self* self = static_cast<Unk_9bbfe0_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(
                       reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
                   Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_riser_long").Unk_5cfaf0()));
    }
    void* p1 = self->field_8;
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
        return;
    }
    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
        ->Unk_23a8100::vf3(
            reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0, 6e+01f);
}

// 0x71009bc100
void Unk_9bc100(void* a0) {
    Unk_9bc100_Self* self = static_cast<Unk_9bc100_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(
                       reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
                   Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_riser_long").Unk_5cfaf0()));
    }
    void* p1 = self->field_8;
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
        return;
    }
    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
        ->Unk_23a8100::vf3(
            reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0, 6e+01f);
}

// 0x71009bc220
void Unk_9bc220(void* a0) {
    Unk_9bc220_Self* self = static_cast<Unk_9bc220_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(
                       reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
                   Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_riser_long").Unk_5cfaf0()));
    }
    void* p1 = self->field_8;
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
        return;
    }
    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
        ->Unk_23a8100::vf3(
            reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0, 6e+01f);
}

// 0x71009bc340
void Unk_9bc340(void* a0) {
    Unk_9bc340_Self* self = static_cast<Unk_9bc340_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
            Unk_794330(
                reinterpret_cast<Unk_23a8100_Self*>(
                    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
                Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_riser_rnd").Unk_5cfaf0()));
        }
        void* p1 = self->field_8;
        if (p1 != nullptr && Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
            reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
                ->Unk_23a8100::vf3(
                    reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0,
                    5e+01f);
        }
    }
    self->field_18 = 0x32;
    self->field_20 = 0x96;
}

// 0x71009bc460
void Unk_9bc460(void* a0) {
    Unk_9bc460_Self* self = static_cast<Unk_9bc460_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
            Unk_794330(
                reinterpret_cast<Unk_23a8100_Self*>(
                    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
                Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_normal_rnd").Unk_5cfaf0()));
        }
        void* p1 = self->field_8;
        if (p1 != nullptr && Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
            reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
                ->Unk_23a8100::vf3(
                    reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0,
                    5e+01f);
        }
    }
    self->field_18 = 0x32;
    self->field_20 = 0x96;
}

// 0x71009bc6d0
void Unk_9bc6d0(void* a0) {
    Unk_9bc6d0_Self* self = static_cast<Unk_9bc6d0_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
            Unk_794330(
                reinterpret_cast<Unk_23a8100_Self*>(
                    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
                Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_positive_rnd").Unk_5cfaf0()));
        }
        void* p1 = self->field_8;
        if (p1 != nullptr && Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
            reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
                ->Unk_23a8100::vf3(
                    reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0,
                    1e+02f);
        }
    }
    self->field_18 = 0x64;
    self->field_20 = 0x12c;
}

// 0x71009bc7f0
void Unk_9bc7f0(void* a0) {
    Unk_9bc7f0_Self* self = static_cast<Unk_9bc7f0_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000)) {
        Unk_794330(
            reinterpret_cast<Unk_23a8100_Self*>(
                reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)),
            Unk_AddressOf(Unk_d0c0_String("Play_Audience_cheer_positive_defeat").Unk_5cfaf0()));
    }
    void* p1 = self->field_8;
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p1), 0x4000000)) {
        return;
    }
    reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108)
        ->Unk_23a8100::vf3(
            reinterpret_cast<u64>(Unk_AddressOf(Unk_5cfaf0_Name("Audience_Tension"))), 0, 1e+02f);
}
