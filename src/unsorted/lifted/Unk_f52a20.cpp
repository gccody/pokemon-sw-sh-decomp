// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_f3dab0;
struct Unk_f491c0_View;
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
struct Unk_f52a20_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f52a20_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f52a20_Self_2b0;
struct Unk_f52a20_Self {
    u8 _0[0x2b0];
    Unk_f52a20_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f52a20_Self, field_2b0, 0x2b0);
struct Unk_f52a20_Self_2b0_2e0;
struct Unk_f52a20_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_f52a20_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f52a20_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f52a20_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_f52a20_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f52a20_Self_2b0_2e0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f52c40_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_f52c40_Self, field_5cc, 0x5cc);
struct Unk_e840a0_Result {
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
    virtual void vf10();
};
struct Unk_f52e90_Self {
    u8 _0[0x100];
    u8 field_100[0x4cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_f52e90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f52e90_Self, field_5cc, 0x5cc);
struct Unk_f531d0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f531d0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f531d0_Self_2b0;
struct Unk_f531d0_Self {
    u8 _0[0x2b0];
    Unk_f531d0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f531d0_Self, field_2b0, 0x2b0);
struct Unk_f531d0_Self_2b0_2e0;
struct Unk_f531d0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_f531d0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f531d0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f531d0_Self_2b0, field_2e0, 0x2e0);
struct Unk_f531d0_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f531d0_Arg1, field_18, 0x18);
struct Unk_f531d0_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f531d0_Self_2b0_2e0, field_48, 0x48);
struct Unk_f53f40_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f53f40_Self_68;
struct Unk_f53f40_Self {
    u8 _0[0x68];
    Unk_f53f40_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0x8];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_f53f40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f53f40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f53f40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f53f40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f53f40_Self, field_98, 0x98);
struct Unk_f53f40_Self_68 {
    u8 _0[0x60];
    Unk_f53f40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f53f40_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
void Unk_f530a0(void*, u64, u64);
void Unk_13149a0(void*, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
Unk_e840a0_Result* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e1a00(void*, bool);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
bool Unk_f496c0_call(void*);
bool Unk_f3dab0_call(const Unk_f3dab0*);
void Unk_f496e0(Unk_f491c0_View*);

// 0x7100f52a20
void Unk_f52a20(void* a0) {
    Unk_f52a20_Self* self = static_cast<Unk_f52a20_Self*>(a0);
    Unk_f52a20_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f52a20_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f52a20_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f52a20_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f52a20_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_f530a0(self, 0x307b9c87c62f2c51, 0x3de4ebb25b188dbc);
    Unk_f530a0(self, 0x307f1d87c6323d5b, 0x7a901aca398d6495);
    Unk_f530a0(self, 0x5fbe817668d14e13, 0x18ff09123bc6cdfc);
    Unk_24ba4e0_Data_0_1e8* p2 = Unk_24ba4e0->field_1e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf2();
        Unk_13149a0(p1, 0, p2);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_13149a0(p1, 0, nullptr);
    }
    Unk_f530a0(self, 0x5fc2037668d460d0, 0x640a9a0f0261f57f);
    Unk_f530a0(self, 0x5fc2047668d46283, 0xd0cb6d805100d312);
    Unk_f530a0(self, 0x5fc2127668d47a4d, 0xd0cb6b805100cfac);
    Unk_f530a0(self, 0x5fc50e7668d6a958, 0xd0cb69805100cc46);
    Unk_f530a0(self, 0x5fc5107668d6acbe, 0xd0cb67805100c8e0);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f52a20_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100f52c40
void Unk_f52c40(void* a0, u64 a1, u64 a2) {
    Unk_f52c40_Self* self = static_cast<Unk_f52c40_Self*>(a0);
    u32 v0;
    if (a2 == 0xc2a04d518cdd6eaa) {
        v0 = 3;
    } else {
        if (a2 != 0xc2a04e518cdd705d) {
            return;
        }
        v0 = 4;
    }
    self->field_5cc = v0;
}

// 0x7100f52e90
void Unk_f52e90(void* a0) {
    Unk_f52e90_Self* self = static_cast<Unk_f52e90_Self*>(a0);
    Unk_e840a0_Result* r0 =
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "normal_panel");
    Unk_14e1a00(r0, 1);
    r0->vf10();
    u64 l0;
    l0 = 0;
    Unk_14e6550(reinterpret_cast<u64>(r0), &l0, 1, 1);
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0), 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    self->field_5cc = 0;
}

// 0x7100f531d0
void Unk_f531d0(void* a0, void* a1) {
    Unk_f531d0_Self* self = static_cast<Unk_f531d0_Self*>(a0);
    Unk_f531d0_Arg1* p1_ = static_cast<Unk_f531d0_Arg1*>(a1);
    Unk_f531d0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f531d0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f531d0_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f531d0_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f531d0_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_1315b90(p1, 0, p1_->field_0, 4, 0, 1);
    Unk_1315b90(p1, 1, p1_->field_4, 2, 2, 1);
    Unk_1315b90(p1, 2, p1_->field_8, 2, 2, 1);
    Unk_f530a0(self, 0x5fc2067668d465e9, 0x18ff0a123bc6cfaf);
    Unk_1315b90(p1, 0, p1_->field_c, 2, 0, 1);
    Unk_f530a0(self, 0x5fc2117668d4789a, 0xd0cb6e805100d4c5);
    Unk_1315b90(p1, 0, p1_->field_10, 2, 0, 1);
    Unk_f530a0(self, 0x5fc50f7668d6ab0b, 0xd0cb6c805100d15f);
    Unk_1315b90(p1, 0, p1_->field_14, 2, 0, 1);
    Unk_f530a0(self, 0x5fc5117668d6ae71, 0xd0cb6a805100cdf9);
    Unk_1315b90(p1, 0, p1_->field_18, 2, 0, 1);
    Unk_f530a0(self, 0x5fc5137668d6b1d7, 0xd0cb68805100ca93);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f531d0_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100f53f40
bool Unk_f53f40(void* a0) {
    Unk_f53f40_Self* self = static_cast<Unk_f53f40_Self*>(a0);
    if (!Unk_f434e0_call(self->field_78)) {
        return false;
    }
    if (!Unk_f4a350_call(self->field_80)) {
        return false;
    }
    if (!Unk_f496c0_call(self->field_88)) {
        return false;
    }
    Unk_f53f40_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_f53f40_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23fd658::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                           static_cast<Unk_239a418_Type*>(r1))) {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
                if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
                    return false;
                }
                Unk_f496e0(static_cast<Unk_f491c0_View*>(self->field_88));
                self->field_98 = 1;
                return false;
            }
        }
    }
    p2 = nullptr;
    if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
        return false;
    }
    Unk_f496e0(static_cast<Unk_f491c0_View*>(self->field_88));
    self->field_98 = 1;
    return false;
}
