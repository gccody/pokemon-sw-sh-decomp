// Scope: common
#include <types.h>
struct Unk_14d6890;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7a86e0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7a86e0_Self_68;
struct Unk_7a86e0_Self_78;
struct Unk_7a86e0_Self {
    u64 _0[0xd];
    Unk_7a86e0_Self_68* field_68;
    u8 _70[0x8];
    Unk_7a86e0_Self_78* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self, field_98, 0x98);
struct Unk_7a86e0_Self_68 {
    u64 _0[0xc];
    Unk_7a86e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_68, field_60, 0x60);
struct Unk_7a86e0_Self_78_5f8 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78_5f8, field_140, 0x140);
struct Unk_7a86e0_Self_78_600 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78_600, field_140, 0x140);
struct Unk_7a86e0_Self_78_608 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78_608, field_140, 0x140);
struct Unk_7a86e0_Self_78_610 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78_610, field_140, 0x140);
struct Unk_7a86e0_Self_78 {
    u64 _0[0xbf];
    Unk_7a86e0_Self_78_5f8* field_5f8;
    Unk_7a86e0_Self_78_600* field_600;
    Unk_7a86e0_Self_78_608* field_608;
    Unk_7a86e0_Self_78_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7a86e0_Self_78, field_610, 0x610);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_7a7930(void*);
bool Unk_14d6890_check(const Unk_14d6890*);
bool Unk_eb6530(void*);
bool Unk_eb7830(void*);
bool Unk_c44310(u64, u32);
extern u64 Unk_24ba638;

inline bool Unk_AllReady(const Unk_7a86e0_Self_78* p) {
    return Unk_14d6890_check(static_cast<const Unk_14d6890*>(p->field_5f8->field_140)) &&
           Unk_14d6890_check(static_cast<const Unk_14d6890*>(p->field_600->field_140)) &&
           Unk_14d6890_check(static_cast<const Unk_14d6890*>(p->field_608->field_140)) &&
           Unk_14d6890_check(static_cast<const Unk_14d6890*>(p->field_610->field_140));
}

inline void* Unk_Cast(Unk_7a86e0_Self_68_60* object) {
    if (object != nullptr && Unk_IsKind(object->vf0(), Unk_23a8358::Unk_GetType())) {
        return reinterpret_cast<void*>(reinterpret_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}
inline void* Unk_Get(const Unk_7a86e0_Self_68* p) {
    return p != nullptr ? Unk_Cast(p->field_60) : nullptr;
}

// 0x71007a86e0
bool Unk_7a86e0(void* a0) {
    Unk_7a86e0_Self* self = static_cast<Unk_7a86e0_Self*>(a0);
    bool ok = Unk_7a7930(Unk_Get(self->field_68));
    ok &= Unk_AllReady(self->field_78);
    ok &= !Unk_eb6530(self->field_80);
    ok &= !Unk_eb6530(self->field_88);
    ok &= Unk_eb7830(self->field_98);
    ok &= !Unk_eb6530(self->field_90);
    ok &= Unk_c44310(Unk_24ba638, 0);
    return ok;
}
