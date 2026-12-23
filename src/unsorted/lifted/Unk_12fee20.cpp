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
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
u32 Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_794290(Unk_23a8100_Self*, u64, u32, f32);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71012fee20
u32 Unk_12fee20() {
    u32 r0 = Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                        Unk_AddressOf(Unk_5cfaf0_Name("Stop_Event_PM_Voice")));
    void* p0 = Unk_24ba4f0->field_108;
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0xf85ca2fdd6cfceb4;
    l0.field_8 = "PM_G";
    l0.field_10 = 4;
    Unk_794290(static_cast<Unk_23a8100_Self*>(p0),
               reinterpret_cast<u64>(Unk_AddressOf((&l0)->Unk_5cfad0())), 0, 0.0f);
    return r0;
}

// 0x7101307810
bool Unk_1307810(u64, void* a1) {
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = *p1_;
    u32 v1;
    if (!(static_cast<u32>(v0 - 0x60) > 0x1a)) {
        v1 = v0 - 0x20;
        *p1_ = v1;
        return true;
    }
    switch (v0) {
        case 0xe0:
        case 0xe1:
        case 0xe2:
        case 0xe4:
        case 0xe6:
        case 0xe7:
        case 0xe8:
        case 0xe9:
        case 0xea:
        case 0xeb:
        case 0xed:
        case 0xee:
        case 0xef:
        case 0xf1:
        case 0xf3:
        case 0xf4:
        case 0xf6:
        case 0xfa:
        case 0xfb:
        case 0xfc: {
            v1 = v0 - 0x20;
            *p1_ = v1;
            return true;
        }
        default:
            return false;
        case 0x153: {
            v1 = 0x152;
            *p1_ = v1;
            return true;
        }
    }
}
