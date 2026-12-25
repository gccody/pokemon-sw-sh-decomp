// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23f4760;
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
struct Unk_150e7c0_Self_60;
struct Unk_150e7c0_Self_70;
struct Unk_23f6118;
struct Unk_150e7c0_Self_88;
struct Unk_2446c08;
struct Unk_150e7c0_Self {
    u64 _0[0xc];
    Unk_150e7c0_Self_60* field_60;
    u8 _68[0x8];
    Unk_150e7c0_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    Unk_23f6118* field_80;
    Unk_150e7c0_Self_88* field_88;
    Unk_2446c08* field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self, field_98, 0x98);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_150e7c0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_150e7c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_150e7c0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self_60_60, field_4f8, 0x4f8);
struct Unk_2446c08 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2446c08, field_100, 0x100);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_150e7c0_Self_60 {
    u64 _0[0xc];
    Unk_150e7c0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_150e7c0_Self_88** field_78;
    Unk_150e7c0_Self_88** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_150e7c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self_70, field_48, 0x48);
struct Unk_150e7c0_Self_88 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self_88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_150e7c0_Self_88, field_5c0, 0x5c0);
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
void Unk_150a390(void*);
void Unk_150a7b0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb7730(u64);
void Unk_e83870(Unk_23f4760*, const char*, f32);
extern Unk_5cfad0_Literal Unk_23f6100;

// 0x710150e7c0
void Unk_150e7c0(void* a0) {
    Unk_150e7c0_Self* self = static_cast<Unk_150e7c0_Self*>(a0);
    self->field_78 = false;
    self->field_98 = false;
    self->field_7c = 0;
    Unk_Titled<Unk_d0c0_String>(self->field_70, "WazaRemenberState");
    Unk_150e7c0_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_150e7c0_Self_88* p9;
    Unk_150e7c0_Self_88* p8 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_150e7c0_Self_88*>&>(p4->field_78),
        Unk_HashedName(0xf736fd1edafce6e));
    if (p8 != nullptr) {
        p9 = Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8 : nullptr;
    } else {
        p9 = nullptr;
    }
    self->field_88 = p9;
    Unk_150e7c0_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r1;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_2446c08* r2 = p10->field_4f8->Unk_a7bb80<Unk_2446c08>(Unk_5cfaf0_Name("WazaRemenberView"));
    self->field_90 = r2;
    Unk_150e7c0_Self_60_60* p14 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p14->vf0();
    Unk_239a418_Type* p15 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p16 = r3;
    for (;;) {
        if (p16 == p15) {
            break;
        }
        Unk_239a418_Type* p17 = p16->field_0;
        p16 = p17;
    }
    Unk_a7bb80_Views* p18 = p14->field_4f8;
    {
        Unk_5cfaf0_Name l1 = (&Unk_23f6100)->Unk_5cfad0();
        self->field_80 = p18->Unk_a7bb80<Unk_23f6118>(l1);
    }
    Unk_150a390(self->field_90);
    Unk_150a7b0(self->field_90);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 0);
    Unk_eb7730(reinterpret_cast<u64>(self->field_80));
    Unk_e83870(reinterpret_cast<Unk_23f4760*>(self->field_90->field_100),
               "anime_L_status_button_skill_04_switch_wazaoshie", 1.0f);
}
