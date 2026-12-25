// Scope: common
#include <types.h>
struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_1139f10_Self;
struct Unk_762930;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11ffb70_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11ffb70_Local60_8;
struct Unk_11ffb70_Local60_10;
struct Unk_11ffb70_Local60 {
    u64 _0[0x1];
    Unk_11ffb70_Local60_8* field_8;
    Unk_11ffb70_Local60_10* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ffb70_Local60, field_10, 0x10);
struct Unk_11ffb70_Local60_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ffb70_Local60_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ffb70_Self_68;
struct Unk_11ffb70_Self {
    u64 _0[0xd];
    Unk_11ffb70_Self_68* field_68;
    u8 _70[0x25];
    u8 field_95;
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ffb70_Self, field_95, 0x95);
struct Unk_11ffb70_Self_68 {
    u64 _0[0xc];
    Unk_11ffb70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_Self_68, field_60, 0x60);
struct Unk_11ffb70_Arg2 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ffb70_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ffb70_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11ffb70_Arg2, field_18, 0x18);
struct Unk_11ffb70_S0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_S0, field_60, 0x60);
struct Unk_11ffb70_Local60_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_Local60_10, field_48, 0x48);
struct Unk_11ffb70_Local60_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ffb70_Local60_8, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_11ffb70_Local60 Unk_11ff6c0(void*, u64);
void Unk_1200ca0(void*, u64, void*, bool);
void Unk_11397d0(Unk_1139f10_Self*, u32, u64);
u32 Unk_762930_call(const Unk_762930*);
void* Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void Unk_11398f0(Unk_1139f10_Self*, u32, bool);
void Unk_1128e40(void*);
void Unk_11ffe60(void*);

// 0x71011ffb70
bool Unk_11ffb70(void* a0, void* a1, void* a2) {
    Unk_11ffb70_Self* self = static_cast<Unk_11ffb70_Self*>(a0);
    Unk_11ffb70_Arg2* p2_ = static_cast<Unk_11ffb70_Arg2*>(a2);
    Unk_11ffb70_Self_68* p0 = self->field_68;
    Unk_11ffb70_S0* p2;
    if (p0 != nullptr) {
        Unk_11ffb70_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_241cb78::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_11ffb70_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    u64 v0 = p2_->field_0;
    u32 v1 = p2_->field_8;
    u32 v2 = p2_->field_18;
    {
        Unk_11ffb70_Local60 l0 = Unk_11ff6c0(self, v0);
        Unk_1200ca0(p2->field_60, 0x91f9ec803b4e9d02, &l0, false);
        Unk_11ffb70_Local60_10* p3 = l0.field_10;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11ffb70_Local60_10_48*>(&p3->field_48)->vf3();
            l0.field_10 = nullptr;
        }
        Unk_11ffb70_Local60_8* p4 = l0.field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_11ffb70_Local60_8_48*>(&p4->field_48)->vf3();
            l0.field_8 = nullptr;
        }
    }
    Unk_11397d0(static_cast<Unk_1139f10_Self*>(a1), v1, p2_->field_10);
    bool v3;
    if (Unk_762930_call(
            static_cast<const Unk_762930*>(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(a1)))))) == 0x19) {
        v3 = true;
    } else {
        v3 = Unk_762930_call(static_cast<const Unk_762930*>(
                 Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                     *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(a1)))))) == 0x85;
    }
    bool v4 = v2 - 1 < 2 && v3;
    Unk_11398f0(static_cast<Unk_1139f10_Self*>(a1), v2, v4);
    if (v4) {
        if (v2 == 1) {
            Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("@Play_UI_Emotional_Hungry")));
        } else {
            if (v2 == 2) {
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("@Play_UI_Emotional_Confuse")));
            }
        }
    }
    Unk_11ffe60(a1);
    if (v1 == 0x58) {
        self->field_95 = 1;
        return true;
    }
    if (v1 != 0x1b) {
        return false;
    }
    return true;
}
