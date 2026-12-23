// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23f6218;
struct Unk_e807f0;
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
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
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
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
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
struct Unk_12dce70_Self_60;
struct Unk_12dce70_Self_68;
struct Unk_12dce70_Self_70;
struct Unk_242d2f8;
struct Unk_242d838;
struct Unk_12dce70_Self_98;
struct Unk_23f6118;
struct Unk_242d4f8;
struct Unk_242e268;
struct Unk_242d978;
struct Unk_12dce70_Self {
    u64 _0[0xc];
    Unk_12dce70_Self_60* field_60;
    Unk_12dce70_Self_68* field_68;
    Unk_12dce70_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x8];
    Unk_242d2f8* field_88;
    Unk_242d838* field_90;
    Unk_12dce70_Self_98* field_98;
    Unk_23f6118* field_a0;
    Unk_242d4f8* field_a8;
    Unk_242e268* field_b0;
    Unk_242d978* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self, field_b8, 0xb8);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_12dce70_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_12dce70_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_12dce70_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_12dce70_Self_98** field_78;
    Unk_12dce70_Self_98** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_242d838;
struct Unk_242d4f8;
struct Unk_242e268;
struct Unk_242d978;
struct Unk_242d2f8 {
    u64 _0[0xca];
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_650, 0x650);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_12dce70_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u32* field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_68_60, field_20, 0x20);
struct Unk_12dce70_Self_60 {
    u64 _0[0xc];
    Unk_12dce70_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_60, field_60, 0x60);
struct Unk_12dce70_Self_68 {
    u64 _0[0xc];
    Unk_12dce70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_68, field_60, 0x60);
struct Unk_12dce70_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_70, field_48, 0x48);
struct Unk_12dce70_Self_98 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12dce70_Self_98, field_5c0, 0x5c0);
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
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12d9e90(void*);
void Unk_12d31e0(void*);
void Unk_12d1f00(void*, u32, bool);
void Unk_12d4e90(void*);
void Unk_12d3f80(void*);
extern Unk_5cfad0_Literal Unk_23f6100;

// 0x71012dce70
void Unk_12dce70(void* a0) {
    Unk_12dce70_Self* self = static_cast<Unk_12dce70_Self*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    Unk_Titled<Unk_d0c0_String>(self->field_70, "PokeStatusInfoState");
    Unk_12dce70_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_242d838* r1 = p0->field_4f8->Unk_a7bb80<Unk_242d838>(Unk_5cfaf0_Name("PokeStatusInfoView"));
    self->field_90 = r1;
    Unk_12dce70_Self_60_60* p4 = self->field_60->field_60;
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
    Unk_242d4f8* r3 =
        p4->field_4f8->Unk_a7bb80<Unk_242d4f8>(Unk_5cfaf0_Name("PokeStatusAbilityView"));
    self->field_a8 = r3;
    Unk_12dce70_Self_60_60* p8 = self->field_60->field_60;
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
    Unk_242e268* r5 =
        p8->field_4f8->Unk_a7bb80<Unk_242e268>(Unk_5cfaf0_Name("PokeStatusRibbonView"));
    self->field_b0 = r5;
    Unk_12dce70_Self_60_60* p12 = self->field_60->field_60;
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
    Unk_242d978* r7 =
        p12->field_4f8->Unk_a7bb80<Unk_242d978>(Unk_5cfaf0_Name("PokeStatusMemoView"));
    self->field_b8 = r7;
    Unk_12dce70_Self_60_60* p16 = self->field_60->field_60;
    Unk_239a418_Type* r8 = p16->vf0();
    Unk_239a418_Type* p17 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p18 = r8;
    for (;;) {
        if (p18 == p17) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    Unk_242d2f8* r9 = p16->field_4f8->Unk_a7bb80<Unk_242d2f8>(Unk_5cfaf0_Name("PokeStatusBgView"));
    self->field_88 = r9;
    Unk_12dce70_Self_60_60* p20 = self->field_60->field_60;
    Unk_239a418_Type* r10 = p20->vf0();
    Unk_239a418_Type* p21 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p22 = r10;
    for (;;) {
        if (p22 == p21) {
            break;
        }
        Unk_239a418_Type* p23 = p22->field_0;
        p22 = p23;
    }
    Unk_a7bb80_Views* p24 = p20->field_4f8;
    Unk_12dce70_Self_98* p29;
    Unk_12dce70_Self_98* p28 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_12dce70_Self_98*>&>(p24->field_78),
        Unk_HashedName(0xe61b0e0d5d60480e));
    if (p28 != nullptr) {
        p29 =
            Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p28->field_50)) ? p28 : nullptr;
    } else {
        p29 = nullptr;
    }
    self->field_98 = p29;
    Unk_12dce70_Self_60_60* p30 = self->field_60->field_60;
    Unk_239a418_Type* r11 = p30->vf0();
    Unk_239a418_Type* p31 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p32 = r11;
    for (;;) {
        if (p32 == p31) {
            break;
        }
        Unk_239a418_Type* p33 = p32->field_0;
        p32 = p33;
    }
    Unk_a7bb80_Views* p34 = p30->field_4f8;
    {
        Unk_5cfaf0_Name l1 = (&Unk_23f6100)->Unk_5cfad0();
        self->field_a0 = p34->Unk_a7bb80<Unk_23f6118>(l1);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_12d9e90(self->field_90);
    Unk_12d31e0(self->field_88);
    Unk_12dce70_Self_68_60* p35 = self->field_68->field_60;
    Unk_239a418_Type* r12 = p35->vf0();
    Unk_239a418_Type* r13 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p36 = r12;
    for (;;) {
        if (p36 == r13) {
            break;
        }
        Unk_239a418_Type* p37 = p36->field_0;
        p36 = p37;
    }
    if (p35->field_20 == 1) {
        Unk_12d1f00(self->field_88, 0, true);
    }
    Unk_12dce70_Self_68_60* p38 = self->field_68->field_60;
    Unk_239a418_Type* r14 = p38->vf0();
    Unk_239a418_Type* r15 = Unk_242ea28::Unk_GetType();
    Unk_239a418_Type* p39 = r14;
    for (;;) {
        if (p39 == r15) {
            break;
        }
        Unk_239a418_Type* p40 = p39->field_0;
        p39 = p40;
    }
    u32 v1 = *p38->field_10;
    Unk_242d2f8* p41 = self->field_88;
    if (v1 == 1) {
        Unk_12d4e90(p41);
    } else {
        Unk_12d3f80(p41);
    }
    self->field_88->field_650 = 0;
}
