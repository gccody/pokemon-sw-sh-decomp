// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_242e438;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_12eb720_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_12eb720_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_12eb720_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eb720_Self_60;
struct Unk_12eb720_Self_68;
struct Unk_242d2f8;
struct Unk_242d838;
struct Unk_23f6118;
struct Unk_12eb720_Self {
    u64 _0[0xc];
    Unk_12eb720_Self_60* field_60;
    Unk_12eb720_Self_68* field_68;
    Unk_12eb720_Self_70* field_70;
    Unk_242d2f8* field_78;
    Unk_242d838* field_80;
    Unk_242d838* field_88;
    Unk_23f6118* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12eb720_Self, field_90, 0x90);
struct Unk_a7bb80_Views;
struct Unk_12eb720_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242d2f8;
struct Unk_242d838;
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_12eb720_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12eb720_Self_60 {
    u64 _0[0xc];
    Unk_12eb720_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_Self_60, field_60, 0x60);
struct Unk_12eb720_Self_68 {
    u64 _0[0xc];
    Unk_12eb720_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_Self_68, field_60, 0x60);
struct Unk_12eb720_S1 {
    u8 _0[0x31];
    u8 field_31;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_S1, field_31, 0x31);
struct Unk_12eb720_S0 {
    u64 _0[0xc];
    Unk_12eb720_S1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_S0, field_60, 0x60);
struct Unk_12eb720_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eb720_Self_70, field_48, 0x48);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_12d31e0(void*);
void Unk_12d1f00(void*, u32, bool);
u32 Unk_12e85c0(void*);
void Unk_12d1880(void*, bool);
void Unk_eb7730(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_5cfad0_Literal Unk_242e638 __attribute__((visibility("hidden")));

// 0x71012eb720
void Unk_12eb720(void* a0) {
    Unk_12eb720_Self* self = static_cast<Unk_12eb720_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "PokeStatusStartState");
    Unk_12eb720_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_242d2f8* r1 = p0->field_4f8->Unk_a7bb80<Unk_242d2f8>(Unk_5cfaf0_Name("PokeStatusBgView"));
    self->field_78 = r1;
    Unk_12eb720_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r2;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_242d838* r3 = p4->field_4f8->Unk_a7bb80<Unk_242d838>(Unk_5cfaf0_Name("PokeStatusInfoView"));
    self->field_80 = r3;
    Unk_12eb720_Self_60_60* p8 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p8->vf0();
    Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p10 = r4;
    for (;;) {
        if (p10 == p9) {
            break;
        }
        Unk_239a418_Type* p11 = p10->field_0;
        p10 = p11;
    }
    Unk_242e438* r5 =
        p8->field_4f8->Unk_a7bb80<Unk_242e438>(Unk_5cfaf0_Name("PokeStatusSkillView"));
    self->field_88 = reinterpret_cast<Unk_242d838*>(r5);
    Unk_12eb720_Self_60_60* p12 = self->field_60->field_60;
    Unk_239a418_Type* r6 = p12->vf0();
    Unk_239a418_Type* p13 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p14 = r6;
    for (;;) {
        if (p14 == p13) {
            break;
        }
        Unk_239a418_Type* p15 = p14->field_0;
        p14 = p15;
    }
    Unk_a7bb80_Views* p16 = p12->field_4f8;
    {
        Unk_5cfaf0_Name l1 = (&Unk_23f6100)->Unk_5cfad0();
        self->field_90 = p16->Unk_a7bb80<Unk_23f6118>(l1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
    Unk_12eb720_Self_68* p17 = self->field_68;
    Unk_12eb720_S0* p19;
    if (p17 != nullptr) {
        Unk_12eb720_Self_68_60* p18 = p17->field_60;
        if (p18 != nullptr) {
            void* r7 = p18->vf0();
            Unk_239a418_Type* r8 = Unk_242ea28::Unk_GetType();
            if (r7 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r7), r8)) {
                    p19 = nullptr;
                } else {
                    p19 = reinterpret_cast<Unk_12eb720_S0*>(reinterpret_cast<u64>(p18) - 0x50);
                }
            } else {
                p19 = nullptr;
            }
        } else {
            p19 = nullptr;
        }
    } else {
        p19 = nullptr;
    }
    u8 v0 = p19->field_60->field_31;
    Unk_242d2f8* p20 = self->field_78;
    if (v0 != 0) {
        Unk_12d31e0(p20);
        Unk_242d838* p21 = self->field_88;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p21), 0);
    } else {
        Unk_12d1f00(p20, 0, true);
        Unk_242d838* p23 = self->field_80;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p23), 0);
    }
    if (Unk_12e85c0(p19->field_60) <= 1) {
        Unk_12d1880(self->field_78, false);
    }
    Unk_eb7730(reinterpret_cast<u64>(self->field_90));
    Unk_1502120((&Unk_242e638)->Unk_5cfad0());
}
