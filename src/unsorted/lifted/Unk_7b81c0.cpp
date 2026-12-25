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
struct Unk_7b81c0_Self_60;
struct Unk_7b81c0_Self_68;
struct Unk_7b81c0_Self_70;
struct Unk_23a8bd8;
struct Unk_7b81c0_Self_90;
struct Unk_7b81c0_Self {
    u64 _0[0xc];
    Unk_7b81c0_Self_60* field_60;
    Unk_7b81c0_Self_68* field_68;
    Unk_7b81c0_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x8];
    Unk_23a8bd8* field_88;
    Unk_7b81c0_Self_90* field_90;
    bool field_98;
    u8 _99[0x1];
    bool field_9a;
    u8 _9b[0x1];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self, field_9c, 0x9c);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7b81c0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_7b81c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_7b81c0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_60_60, field_4f8, 0x4f8);
struct Unk_23a8bd8 {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5cc, 0x5cc);
struct Unk_7b81c0_Self_68_60_48;
struct Unk_7b81c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b81c0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_68_60, field_48, 0x48);
struct Unk_7b81c0_Self_60 {
    u64 _0[0xc];
    Unk_7b81c0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_7b81c0_Self_90** field_78;
    Unk_7b81c0_Self_90** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_7b81c0_Self_68 {
    u64 _0[0xc];
    Unk_7b81c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_68, field_60, 0x60);
struct Unk_7b81c0_Self_68_60_48 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x60];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_68_60_48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_68_60_48, field_68, 0x68);
struct Unk_7b81c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_70, field_48, 0x48);
struct Unk_7b81c0_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_90, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7b81c0_Self_90, field_5c0, 0x5c0);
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
bool Unk_7a30a0(void*);
u16 Unk_786c10_call(u16);
u32 Unk_7a21c0(void*);
void Unk_7b84c0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71007b81c0
void Unk_7b81c0(void* a0) {
    Unk_7b81c0_Self* self = static_cast<Unk_7b81c0_Self*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    self->field_98 = false;
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateSkillLearning");
    Unk_7b81c0_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_7b81c0_Self_90* p9;
    Unk_7b81c0_Self_90* p8 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_7b81c0_Self_90*>&>(p4->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    if (p8 != nullptr) {
        p9 = Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8 : nullptr;
    } else {
        p9 = nullptr;
    }
    self->field_90 = p9;
    Unk_7b81c0_Self_60_60* p10 = self->field_60->field_60;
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
    self->field_9a = Unk_7a30a0(r2);
    Unk_7b81c0_Self_68_60* p14 = self->field_68->field_60;
    Unk_239a418_Type* r3 = p14->vf0();
    Unk_239a418_Type* r4 = Unk_23a8358::Unk_GetType();
    Unk_239a418_Type* p15 = r3;
    for (;;) {
        if (p15 == r4) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    Unk_7b81c0_Self_68_60_48* p17 = p14->field_48;
    if (p17->field_4 == 1) {
        self->field_9c = p17->field_68;
    } else {
        self->field_9c = Unk_786c10_call(Unk_7a21c0(self->field_88));
        self->field_88->field_5cc = 0;
        Unk_7b84c0(self);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
}
