// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b40_Self;
struct Unk_23f4760;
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
struct Unk_7a2140_Self {
    u64 _0[0xbc];
    void* field_5e0;
    void* field_5e8;
    u8 _5f0[0x228];
    void* field_818;
    u32 field_820;
};
PKMN_OFFSET_ASSERT(Unk_7a2140_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_7a2140_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7a2140_Self, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_7a2140_Self, field_820, 0x820);
struct Unk_7a3e10_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x70];
    u32 field_640;
    u32 field_644;
    u32 field_648;
    u8 _64c[0x250];
    u16 field_89c;
};
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_644, 0x644);
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_7a3e10_Self_0, field_89c, 0x89c);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
void Unk_14e1a00(void*, bool);
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_23a8cf0 __attribute__((visibility("hidden")));

// 0x71007a2140
void Unk_7a2140(void* a0, bool a1) {
    Unk_7a2140_Self* self = static_cast<Unk_7a2140_Self*>(a0);
    u32 v0 = a1;
    Unk_14e1a00(self->field_5e0, v0 != 0);
    u32 v1 = self->field_820;
    if (v1 == 1) {
        Unk_14e1a00(self->field_818, a1);
    } else {
        if (v1 == 0) {
            Unk_14e1a00(self->field_5e8, v0 != 0);
        }
    }
    if (a1) {
        return;
    }
    Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(self->field_5e8));
    Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(self->field_818));
}

// 0x71007a3e10
void Unk_7a3e10(void* a0) {
    Unk_7a3e10_Self_0** self = static_cast<Unk_7a3e10_Self_0**>(a0);
    Unk_7a3e10_Self_0* p0 = *self;
    u32 v0 = p0->field_648;
    if (v0 >= 2) {
        u32 v1 = p0->field_640;
        u32 v2 = v1 + 1;
        if (v2 < v0) {
            p0->field_644 = v1;
            p0->field_640 = v2;
            p0->field_5cc = 2;
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                       "anime_L_tab_right_00_key_select");
            Unk_1502120((&Unk_23a8cf0)->Unk_5cfad0());
        } else {
            if (p0->field_89c == 0) {
                p0->field_644 = v1;
                p0->field_640 = 0;
                p0->field_5cc = 2;
                Unk_e833a0(reinterpret_cast<Unk_23f4760*>(p0->field_100),
                           "anime_L_tab_right_00_key_select");
                Unk_1502120((&Unk_23a8cf0)->Unk_5cfad0());
            }
        }
    }
    u64 v3 = p0->field_4c0;
    p0->field_89c = p0->field_89c == 0 ? 0xb : 4;
    if (v3 == 0) {
        return;
    }
    Unk_1500c40(v3);
}
