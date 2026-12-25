// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_7863b0_Accessor;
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
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432458 {
    void* Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7a19d0_Self {
    u64 _0[0xbe];
    u32* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_7a19d0_Self, field_5f0, 0x5f0);
struct Unk_7a19d0_S0 {
    u64 _0[0x2];
};
struct Unk_7a3d00_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x70];
    s32 field_640;
    s32 field_644;
    u32 field_648;
    u8 _64c[0x250];
    u16 field_89c;
};
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_644, 0x644);
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_7a3d00_Self_0, field_89c, 0x89c);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_23a8cf0 __attribute__((visibility("hidden")));

// 0x71007a19d0
bool Unk_7a19d0(void* a0, u32 a1) {
    Unk_7a19d0_Self* self = static_cast<Unk_7a19d0_Self*>(a0);
    Unk_7a19d0_S0 l1;
    u32 l0;
    Unk_2432458* p0;
    void* r0;
    u64 v0;
    u32 v1;
    u32 v2;
    u32 r1;
    u32 v3;
    bool v4;
    u32 v5;
    p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    r0 = p0->Unk_1366a40(a1, &l0);
    if (l0 != 0) {
        v0 = 0;
        for (;;) {
            v1 = static_cast<u32*>(r0)[v0];
            v2 = v1 & 0x7fff;
            if ((v1 & 0x7fff) != 0) {
                if (*self->field_5f0 - 1 <= 1) {
                    Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l1), v2);
                    r1 = Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l1), 0x19);
                    Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l1));
                    if (r1 == 0) {
                        v3 = 0;
                    label0:;
                        if (!(v3 & 0x40000000)) {
                            if (v0 + 1 >= static_cast<u64>(l0)) {
                                v4 = false;
                                break;
                            }
                            v0 = v0 + 1;
                            continue;
                        }
                        v4 = true;
                        break;
                    }
                }
                v5 = static_cast<u32*>(r0)[v0];
                v3 = v5;
                goto label0;
            }
            v4 = false;
            break;
        }
    } else {
        v4 = false;
    }
    if (p0 == nullptr) {
        return v4;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
    return v4;
}

// 0x71007a3d00
void Unk_7a3d00(void* a0) {
    Unk_7a3d00_Self_0** self = static_cast<Unk_7a3d00_Self_0**>(a0);
    Unk_7a3d00_Self_0* p0 = *self;
    u32 v0 = p0->field_648;
    if (v0 >= 2) {
        s32 v1 = p0->field_640;
        if (v1 <= 0) {
            if (p0->field_89c == 0) {
                p0->field_644 = v1;
                p0->field_640 = v0 - 1;
                void* p2 = p0->field_100;
                p0->field_5cc = 1;
                Unk_e833a0(static_cast<Unk_23f4760*>(p2), "anime_L_tab_left_00_key_select");
                Unk_1502120((&Unk_23a8cf0)->Unk_5cfad0());
            }
        } else {
            p0->field_5cc = 1;
            p0->field_644 = v1;
            p0->field_640 = v1 - 1;
            void* p1 = p0->field_100;
            Unk_e833a0(static_cast<Unk_23f4760*>(p1), "anime_L_tab_left_00_key_select");
            Unk_1502120((&Unk_23a8cf0)->Unk_5cfad0());
        }
    }
    u64 v2 = p0->field_4c0;
    p0->field_89c = p0->field_89c == 0 ? 0xb : 4;
    if (v2 == 0) {
        return;
    }
    Unk_1500c40(v2);
}
