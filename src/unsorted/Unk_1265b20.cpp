// Scope: common
#include <types.h>
struct Unk_125a0f0;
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
struct Unk_1265b20_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_2427f68 {
    void Unk_1262fb0(u32);
};
struct Unk_1265b20_Self;
struct Unk_1265b20_Local58 {
    Unk_1265b20_Self* field_0;
    Unk_2427f68** field_8;
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1265b20_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1265b20_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1265b20_Local58, field_10, 0x10);
struct Unk_1265b20_Self_68;
struct Unk_1265b20_Self {
    u64 _0[0xd];
    Unk_1265b20_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1265b20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1265b20_Self, field_80, 0x80);
struct Unk_1265b20_Self_68 {
    u64 _0[0xc];
    Unk_1265b20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1265b20_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
void Unk_1265dc0(void*, void*, bool);
void Unk_1266030(void*);

// 0x7101265b20
void Unk_1265b20(void* a0, u32 a1) {
    Unk_1265b20_Self* self = static_cast<Unk_1265b20_Self*>(a0);
    u32 l0;
    l0 = a1;
    Unk_1265b20_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1265b20_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r2 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
    Unk_2427f68* l1;
    l1 = r2;
    r2->Unk_1262fb0(0);
    Unk_1265b20_Local58 l2;
    l2.field_0 = self;
    l2.field_8 = &l1;
    l2.field_10 = &l0;
    switch (a1) {
        case 0:
            Unk_1265dc0(&l2, const_cast<char*>("msg_pokecamp_bl_00"), true);
            break;
        case 1:
            Unk_1265dc0(&l2, const_cast<char*>("msg_pokecamp_bl_01"), true);
            break;
        case 2:
            Unk_1265dc0(&l2, const_cast<char*>("msg_pokecamp_bl_02"), false);
            Unk_1266030(self);
            break;
        case 3:
            Unk_1265dc0(&l2, const_cast<char*>("msg_pokecamp_bl_03"), false);
            break;
        case 4:
            self->field_80 = 1;
            break;
    }
}
