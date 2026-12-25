// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1443df0;
struct Unk_14aaec0_Parts;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_e807f0;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_143b710_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    u16 field_0;
    u8 _2[0x16];
    Unk_143b710_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_143b710_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143b710_Self_68;
struct Unk_143b710_Self_70;
struct Unk_143b710_Self_78;
struct Unk_143b710_Self {
    u64 _0[0xd];
    Unk_143b710_Self_68* field_68;
    Unk_143b710_Self_70* field_70;
    Unk_143b710_Self_78* field_78;
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_143b710_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_143b710_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_143b710_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_143b710_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_143b710_Self, field_88, 0x88);
struct Unk_239a418_Type;
struct Unk_143b710_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b710_Self_68_60, field_48, 0x48);
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_143b710_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_143b710_Self_68 {
    u64 _0[0xc];
    Unk_143b710_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_143b710_Self_68, field_60, 0x60);
struct Unk_143b710_Self_78 {
    u32 _0[0x1a1];
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_143b710_Self_78, field_684, 0x684);
struct Unk_143b710_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b710_Self_70, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_143b710_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b710_Local50_18, field_48, 0x48);
struct Unk_243b980 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_143c920_Self {
    u32 _0[0x175];
    bool field_5d4;
    u8 _5d5[0x13];
    u64 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_143c920_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_143c920_Self, field_5e8, 0x5e8);
struct Unk_1442da0_Self_5d0;
struct Unk_1442da0_Return {
    Unk_1442da0_Return() {}
    Unk_1442da0_Return(const Unk_1442da0_Return&);
    Unk_1442da0_Self_5d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1442da0_Return, field_0, 0x0);
struct Unk_1442da0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1442da0_Self {
    u64 _0[0xba];
    Unk_1442da0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_1442da0_Self, field_5d0, 0x5d0);
struct Unk_1442da0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1442da0_Self_5d0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1447e00_Self {
    u64 _0[0xc2];
    u8 field_610[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1447e00_Self, field_610, 0x610);
struct Unk_14489a0_Local130 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14489a0_Local130, field_60, 0x60);
struct Unk_14489a0_Localc8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14489a0_Localc8, field_60, 0x60);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_14489a0_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_14489a0_Self, field_2b0, 0x2b0);
void Unk_143aea0(void*);
void Unk_143c600(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_ebc960(void*, void*);
void Unk_143b230(u64, u32);
void Unk_eb7730(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_243b718 __attribute__((visibility("hidden")));
bool Unk_143b170(u64, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e80580(u64, bool, bool);
void Unk_14e1a30(u64, bool);
s16 Unk_1443df0_get(const Unk_1443df0*);
bool Unk_e90da0(void*, void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x710143b710
u64 Unk_143b710(void* a0) {
    Unk_143b710_Self* self = static_cast<Unk_143b710_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("StateIn");
    Unk_143b710_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143b710_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = *reinterpret_cast<Unk_143b710_Self_70**>(&l0);
    Unk_143aea0(self);
    Unk_143b710_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_243b980::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_143c600(self->field_78, p1->field_48);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
    void* p4 = self->field_80;
    l0.field_0 = 0x102;
    Unk_ebc960(p4, &l0);
    Unk_143b230(reinterpret_cast<u64>(self), self->field_78->field_684);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 0);
    Unk_eb7730(self->field_88);
    new (&l0) Unk_d0c0_String((&Unk_243b718)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_143b710_Local50_18* p5 = l0.field_18;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_143b710_Local50_18_48*>(&p5->field_48)->vf3();
    l0.field_18 = nullptr;
    return r2;
}

// 0x710143bd20
bool Unk_143bd20(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p1_;
    u64 v1 = *self;
    bool r0 = Unk_143b170(v1, *p2_);
    Unk_143b230(v1, v0);
    return r0;
}

// 0x710143c920
void Unk_143c920(void* a0, u32 a1) {
    Unk_143c920_Self* self = static_cast<Unk_143c920_Self*>(a0);
    switch (a1) {
        case 0:
        case 2:
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
            return;
        case 1:
        case 3:
            self->field_5d4 = false;
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            Unk_14e1a30(self->field_5e8, 0);
            return;
        default:
            return;
    }
}

// 0x7101442da0
Unk_1442da0_Return Unk_1442da0(void* a0) {
    Unk_1442da0_Self* self = static_cast<Unk_1442da0_Self*>(a0);
    Unk_1442da0_Return result;
    Unk_1442da0_Self_5d0* p0 = self->field_5d0;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1442da0_Self_5d0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7101447e00
bool Unk_1447e00(void* a0, void* a1) {
    Unk_1447e00_Self* self = static_cast<Unk_1447e00_Self*>(a0);
    s32 v0 = Unk_1443df0_get(reinterpret_cast<const Unk_1443df0*>(self->field_610));
    bool v2;
    if (v0 >= 0) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        u8* v1 = reinterpret_cast<u8*>(self) + static_cast<s64>(v0) * static_cast<s64>(0x28);
        bool r0 =
            Unk_e90da0(p0, reinterpret_cast<void*>(reinterpret_cast<u64>(v1) + 0x2688),
                       reinterpret_cast<void*>(reinterpret_cast<u64>(v1) + 0x2690), a1, nullptr);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
            v2 = r0;
        } else {
            v2 = r0;
        }
    } else {
        v2 = false;
    }
    return v2;
}

// 0x71014489a0
void Unk_14489a0(void* a0) {
    Unk_14489a0_Self* self = static_cast<Unk_14489a0_Self*>(a0);
    u32 v0 = 0;
    for (;;) {
        Unk_14489a0_Localc8 l1;
        Unk_14489a0_Local130 l0;
        l0.field_60 = 0;
        l0.field_50 = 0;
        l0.field_58 = 0;
        l0.field_40 = 0;
        l0.field_48 = 0;
        l0.field_30 = 0;
        l0.field_38 = 0;
        l0.field_20 = 0;
        l0.field_28 = 0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        *reinterpret_cast<u64*>(&l0) = 0;
        l0.field_8 = 0;
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "L_bunpu_%02d", static_cast<u16>(v0));
        u8 v1 = l0.field_0;
        l1.field_60 = 0;
        l1.field_50 = 0;
        l1.field_58 = 0;
        l1.field_40 = 0;
        l1.field_48 = 0;
        l1.field_30 = 0;
        l1.field_38 = 0;
        l1.field_20 = 0;
        l1.field_28 = 0;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        u64 v3;
        if (v1 != 0) {
            snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s",
                     reinterpret_cast<const char*>(&l0));
            u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l1));
            v3 = v2;
        } else {
            v3 = 0xcbf29ce484222645;
        }
        l1.field_0 = v3;
        Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&l1));
        if (r0 == nullptr) {
            break;
        }
        r0->field_58_0 = false;
        v0 = v0 + 1;
    }
}
