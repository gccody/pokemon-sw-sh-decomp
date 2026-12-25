// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_5cfad0_Literal;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_14c2940_Self_80 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32, u32);
};
struct Unk_14c2940_Self_88 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32);
};
struct Unk_14c2940_Arg1 {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_14c2940_Arg1, field_1, 0x1);
struct Unk_14c2940_Self {
    u64 _0[0x10];
    Unk_14c2940_Self_80* field_80;
    Unk_14c2940_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14c2940_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c2940_Self, field_88, 0x88);
struct Unk_14c9cd0_Localb0_0;
struct Unk_14c9cd0_Localb0_20;
struct Unk_14c9cd0_Local80 {
    Unk_14c9cd0_Localb0_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14c9cd0_Localb0_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Local80, field_28, 0x28);
struct Unk_14c9cd0_Localb0 {
    Unk_14c9cd0_Localb0_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_14c9cd0_Localb0_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0, field_28, 0x28);
struct Unk_14c9cd0_Localb0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14c9cd0_Localb0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c9cd0_Localb0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0_20, field_48, 0x48);
struct Unk_14c9cd0_Localb0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c9cd0_Localb0_0, field_48, 0x48);
struct Unk_14d1b20_Self {
    u64 _0[0xf];
    u64 field_78;
    u8 field_80;
    u8 _81[0x4cf];
    u32 field_550;
};
PKMN_OFFSET_ASSERT(Unk_14d1b20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14d1b20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14d1b20_Self, field_550, 0x550);
struct Unk_14d1b20_Local98 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14d1b20_Local98, field_0, 0x0);
Unk_14c9cd0_Local80 Unk_1306f20(const Unk_5cfad0_Literal&);
struct Unk_14c9e90_Self;
class Unk_23f4660_Name;
void Unk_14c9e90(Unk_14c9e90_Self*, u8, const Unk_23f4660_Name&);
extern u8 Unk_24435d0 __attribute__((visibility("hidden")));
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab200(u64, u64);
void Unk_14ab0c0(u64, u64);
extern u64 Unk_24436e8;
extern u64 Unk_24436f0;
extern u64 Unk_24436f8;

// 0x71014c2940
bool Unk_14c2940(void* a0, void* a1) {
    Unk_14c2940_Self* self = static_cast<Unk_14c2940_Self*>(a0);
    Unk_14c2940_Arg1* p1_ = static_cast<Unk_14c2940_Arg1*>(a1);
    u8 v0 = p1_->field_1;
    if (v0 == 2) {
        return true;
    }
    if (v0 == 0) {
        p1_->field_1 = 1;
    } else {
        if (v0 == 1) {
            self->field_80->vf14(0, 0);
            self->field_88->vf13(0);
            ++p1_->field_1;
            return true;
        }
    }
    return false;
}

// 0x71014c9cd0
u64 Unk_14c9cd0(void* a0) {
    void* p0 = &Unk_24435d0;
    u64 v0 = 0;
    u64 v4;
    do {
        Unk_14c9cd0_Local80 l0 = Unk_1306f20(*static_cast<Unk_5cfad0_Literal*>(p0));
        u64 v1 = l0.field_8;
        const char* p1 = l0.field_10;
        Unk_14c9cd0_Localb0 l1;
        memset(&l1.field_20, 0, 0xc);
        l1.field_0 = nullptr;
        l1.field_8 = v1;
        l1.field_10 = p1;
        u64 v2 = l0.field_18;
        Unk_14c9cd0_Localb0_20* p2 = l0.field_20;
        l1.field_18 = v2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14c9cd0_Localb0_20_48*>(&p2->field_48)->vf2();
        }
        Unk_14c9cd0_Localb0_20* p3 = l1.field_20;
        l1.field_20 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14c9cd0_Localb0_20_48*>(&p3->field_48)->vf3();
        }
        l1.field_28 = l0.field_28;
        if (l0.field_18 != 0) {
            Unk_14c9cd0_Localb0_0* p4 = l0.field_0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_14c9cd0_Localb0_0_48*>(&p4->field_48)->vf2();
            }
            Unk_14c9cd0_Localb0_0* p5 = l1.field_0;
            l1.field_0 = p4;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14c9cd0_Localb0_0_48*>(&p5->field_48)->vf3();
            }
        } else {
            l1.field_0 = l0.field_0;
        }
        Unk_14c9e90(static_cast<Unk_14c9e90_Self*>(a0), static_cast<u8>(static_cast<u32>(v0)),
                    reinterpret_cast<const Unk_23f4660_Name&>(l1));
        if (l1.field_18 != 0) {
            Unk_14c9cd0_Localb0_0* p6 = l1.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_14c9cd0_Localb0_0_48*>(&p6->field_48)->vf3();
                l1.field_0 = nullptr;
            }
        }
        Unk_14c9cd0_Localb0_20* p7 = l1.field_20;
        l1.field_0 = nullptr;
        l1.field_8 = 0xcbf29ce484222645;
        l1.field_10 = "";
        l1.field_18 = 0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_14c9cd0_Localb0_20_48*>(&p7->field_48)->vf3();
            l1.field_20 = nullptr;
        }
        u64 v3 = l0.field_18;
        l1.field_20 = nullptr;
        l1.field_28 = 0;
        if (v3 != 0) {
            Unk_14c9cd0_Localb0_0* p8 = l0.field_0;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_14c9cd0_Localb0_0_48*>(&p8->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
        Unk_14c9cd0_Localb0_20* p9 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = 0xcbf29ce484222645;
        l0.field_10 = "";
        l0.field_18 = 0;
        if (p9 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_14c9cd0_Localb0_20_48*>(&p9->field_48)->vf3();
            l0.field_20 = nullptr;
            v4 = r0;
        } else {
            v4 = 0;
        }
        p0 = static_cast<u8*>(p0) + 0x18;
        v0 = v0 + 1;
    } while (v0 != 3);
    return v4;
}

// 0x71014d1b20
void Unk_14d1b20(void* a0) {
    Unk_14d1b20_Self* self = static_cast<Unk_14d1b20_Self*>(a0);
    self->field_550 = 0;
    u64 v0 = Unk_24436e8;
    Unk_14d1b20_Local98 l0;
    memset(&l0, 0, 0x64);
    void* p0 = &self->field_80;
    if (self->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 reinterpret_cast<const char*>(v0));
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", reinterpret_cast<const char*>(v0));
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v1;
    Unk_14ab200(self->field_78, reinterpret_cast<u64>(&l0));
    u64 v2 = Unk_24436f0;
    memset(&l0, 0, 0x64);
    if (self->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 reinterpret_cast<const char*>(v2));
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", reinterpret_cast<const char*>(v2));
    }
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v3;
    Unk_14ab200(self->field_78, reinterpret_cast<u64>(&l0));
    u64 v4 = Unk_24436f8;
    memset(&l0, 0, 0x64);
    if (self->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p0),
                 reinterpret_cast<const char*>(v4));
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", reinterpret_cast<const char*>(v4));
    }
    u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v5;
    Unk_14ab0c0(self->field_78, reinterpret_cast<u64>(&l0));
}
