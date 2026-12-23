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
struct Unk_7b9370_Self_60;
struct Unk_7b9370_Self_68;
struct Unk_7b9370_Self_70;
struct Unk_23a8bd8;
struct Unk_7b9370_Self_90;
struct Unk_7b9370_Self {
    u64 _0[0xc];
    Unk_7b9370_Self_60* field_60;
    Unk_7b9370_Self_68* field_68;
    Unk_7b9370_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x8];
    Unk_23a8bd8* field_88;
    Unk_7b9370_Self_90* field_90;
    u32 field_98;
    bool field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self, field_9c, 0x9c);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7b9370_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_7b9370_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_7b9370_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_60_60, field_4f8, 0x4f8);
struct Unk_23a8bd8 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x240];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_810, 0x810);
struct Unk_7b9370_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b9370_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_7b9370_Self_60 {
    u64 _0[0xc];
    Unk_7b9370_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_7b9370_Self_90** field_78;
    Unk_7b9370_Self_90** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_7b9370_Self_68 {
    u64 _0[0xc];
    Unk_7b9370_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_68, field_60, 0x60);
struct Unk_7b9370_S1 {
    u64 _0[0x2];
    Unk_7b9370_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b9370_S1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b9370_S1, field_2a, 0x2a);
struct Unk_7b9370_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x18];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_90, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_90, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_90, field_5d8, 0x5d8);
struct Unk_7b9370_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_Self_70, field_48, 0x48);
struct Unk_7b9370_S0 {
    u64 _0[0x13];
    Unk_7b9370_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b9370_S0, field_98, 0x98);
struct Unk_23a8358 {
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
u32 Unk_7a21c0(void*);
void Unk_1313580(void*, u32, void*);
void Unk_7a7b40(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71007b9370
void Unk_7b9370(void* a0) {
    Unk_7b9370_Self* self = static_cast<Unk_7b9370_Self*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateCharacteristic");
    Unk_7b9370_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_7b9370_Self_90* p9;
    Unk_7b9370_Self_90* p8 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_7b9370_Self_90*>&>(p4->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    if (p8 != nullptr) {
        p9 = Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8 : nullptr;
    } else {
        p9 = nullptr;
    }
    self->field_90 = p9;
    Unk_7b9370_Self_60_60* p10 = self->field_60->field_60;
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
    Unk_23a8bd8* r2 = p10->field_4f8->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_88 = r2;
    r2->field_5cc = 0;
    self->field_88->field_810 = static_cast<u32>(-1);
    u32 r3 = Unk_7a21c0(self->field_88);
    Unk_7b9370_Self_68* p14 = self->field_68;
    self->field_98 = r3;
    self->field_9c = false;
    Unk_7b9370_S0* p16;
    if (p14 != nullptr) {
        Unk_7b9370_Self_68_60* p15 = p14->field_60;
        if (p15 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p15->vf0()), Unk_23a8358::Unk_GetType())) {
            p16 = nullptr;
        } else {
            p16 = reinterpret_cast<Unk_7b9370_S0*>(reinterpret_cast<u64>(p15) - 0x50);
        }
    } else {
        p16 = nullptr;
    }
    void* p17 = self->field_90->field_5d8;
    Unk_7b9370_S1* p18 = p16->field_98;
    Unk_1313580(p17, 0, p18->field_10->vf10(p18->field_1c));
    Unk_7a7b40(p16, 0xccae61bd82ed1aeb, p16->field_98->field_2a);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
}
