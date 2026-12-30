// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "gflib3/Unk_239a418.h"

struct Unk_102bf70;
struct Unk_5edec0;
struct Unk_2409118 {
    void vf6(Unk_102bf70*);
};
struct Unk_239aab0 {
    void vf6(Unk_5edec0*);
};
struct Unk_1038a50_Self {
    u8 _0[0x20];
    Unk_2409118* field_20;
    Unk_239aab0* field_28;
    u8 _30[0x10];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1038a50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1038a50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1038a50_Self, field_40, 0x40);
struct Unk_1038d00_Self {
    u8 _0[0x1a0];
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1038d00_Self, field_1a0, 0x1a0);
struct Unk_1038d20_Self_20_60_0 {
    virtual void vf0();
    virtual void vf1(Unk_239a418_Ref<Unk_239a418> object);
};
struct Unk_1038d20_Self_28_60_0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1038d20_Self_18;
struct Unk_1038d20_Self_20;
struct Unk_1038d20_Self_28;
struct Unk_1038d20_Self {
    u8 _0[0x18];
    Unk_1038d20_Self_18* field_18;
    Unk_1038d20_Self_20* field_20;
    Unk_1038d20_Self_28* field_28;
    u8 _30[0x168];
    Unk_239a418_Ref<Unk_239a418> field_198;
    u32 field_1a0;
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_1038d20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self, field_1a4, 0x1a4);
struct Unk_1038d20_Self_20 {
    u8 _0[0x60];
    Unk_1038d20_Self_20_60_0** field_60;
    Unk_1038d20_Self_20_60_0** field_68;

    void Unk_Notify(Unk_239a418_Ref<Unk_239a418> object) {
        for (Unk_1038d20_Self_20_60_0 **p = field_60, **end = field_68; p != end; ++p) {
            (*p)->vf1(object);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_1038d20_Self_20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self_20, field_68, 0x68);
struct Unk_1038d20_Self_28 {
    u8 _0[0x60];
    Unk_1038d20_Self_28_60_0** field_60;
    Unk_1038d20_Self_28_60_0** field_68;
};
PKMN_OFFSET_ASSERT(Unk_1038d20_Self_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1038d20_Self_28, field_68, 0x68);
struct Unk_1038d20_Self_18 {
    u8 _0[0xd0];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1038d20_Self_18, field_d0, 0xd0);
struct Unk_1039c10_Self_18;
struct Unk_1039c10_Self_20;
struct Unk_1039c10_Self_28;
struct Unk_1039c10_Self_30;
struct Unk_1039c10_Self_38;
struct Unk_1039c10_Self_198;
struct Unk_1039c10_Self {
    u8 _0[0x18];
    Unk_1039c10_Self_18* field_18;
    Unk_1039c10_Self_20* field_20;
    Unk_1039c10_Self_28* field_28;
    Unk_1039c10_Self_30* field_30;
    Unk_1039c10_Self_38* field_38;
    u8 _40[0x158];
    Unk_1039c10_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1039c10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1039c10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1039c10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1039c10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1039c10_Self, field_198, 0x198);
struct Unk_1039c10_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039c10_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039c10_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039c10_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039c10_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039c10_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1039c10_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self_198, field_48, 0x48);
struct Unk_1039c10_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self_38, field_48, 0x48);
struct Unk_1039c10_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self_30, field_48, 0x48);
struct Unk_1039c10_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self_28, field_48, 0x48);
struct Unk_1039c10_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self_20, field_48, 0x48);
struct Unk_1039c10_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039c10_Self_18, field_48, 0x48);
struct Unk_240a028_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240a028_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_240a028 : Unk_240a028_0, Unk_240a028_8 {
    void vf0();
    Unk_240a028() {}
};
struct Unk_1039cd0_Self_18;
struct Unk_1039cd0_Self_20;
struct Unk_1039cd0_Self_28;
struct Unk_1039cd0_Self_30;
struct Unk_1039cd0_Self_38;
struct Unk_1039cd0_Self_198;
struct Unk_1039cd0_Self {
    u8 _0[0x18];
    Unk_1039cd0_Self_18* field_18;
    Unk_1039cd0_Self_20* field_20;
    Unk_1039cd0_Self_28* field_28;
    Unk_1039cd0_Self_30* field_30;
    Unk_1039cd0_Self_38* field_38;
    u8 _40[0x158];
    Unk_1039cd0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self, field_198, 0x198);
struct Unk_1039cd0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039cd0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039cd0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039cd0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039cd0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039cd0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039cd0_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self_198, field_48, 0x48);
struct Unk_1039cd0_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self_38, field_48, 0x48);
struct Unk_1039cd0_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self_30, field_48, 0x48);
struct Unk_1039cd0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self_28, field_48, 0x48);
struct Unk_1039cd0_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self_20, field_48, 0x48);
struct Unk_1039cd0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039cd0_Self_18, field_48, 0x48);
struct Unk_103b340_Self_80;
struct Unk_103b340_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_103b340_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_103b340_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_103b340_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_103b340_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_103b340_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_103b340_Self, field_88, 0x88);
struct Unk_103b340_Self_80 {
    virtual Unk_103b340_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_103b370_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_103b370_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_103b370_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_103b370_Self, field_88, 0x88);
bool Unk_10383a0(void*);
class Unk_23a7aa8;
void Unk_76f7d0(Unk_23a7aa8*, void*);
template <class T>
void Unk_fe43a0_Update(void* a0);
struct Unk_1038eb0;
u64 Unk_1039310(void*);
bool Unk_6d1070(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101038a50
bool Unk_1038a50(void* a0, void* a1, void* a2, void* a3) {
    Unk_1038a50_Self* self = static_cast<Unk_1038a50_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    bool r0 = Unk_10383a0(self);
    if (r0) {
        self->field_20->vf6(static_cast<Unk_102bf70*>(a2));
        self->field_28->vf6(static_cast<Unk_5edec0*>(a3));
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(*p1_), self->field_40);
        return r0;
    }
    return r0;
}

// 0x7101038d00
void Unk_1038d00(void* a0) {
    Unk_1038d00_Self* self = static_cast<Unk_1038d00_Self*>(a0);
    if (self->field_1a0 != 0) {
        return;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a0) = 0x300000001;
}

// 0x7101038d20
void Unk_1038d20(void* a0) {
    Unk_1038d20_Self* self = static_cast<Unk_1038d20_Self*>(a0);
    if (self->field_18 != nullptr) {
        Unk_fe43a0_Update<Unk_1038eb0>(self->field_18);
    }
    switch (self->field_1a0) {
        case 1:
            Unk_1039310(self->field_18);
            self->field_1a0 = 2;
            break;
        case 2:
            if (Unk_6d1070(self->field_18->field_d0)) {
                break;
            }
            if (self->field_1a4 != 0) {
                Unk_1038d20_Self_28* p0 = self->field_28;
                for (Unk_1038d20_Self_28_60_0 **p = p0->field_60, **end = p0->field_68; p != end;
                     ++p) {
                    (*p)->vf1();
                }
            } else {
                self->field_20->Unk_Notify(self->field_198);
            }
            self->field_1a0 = 0;
            break;
    }
}

// 0x7101039c10
Unk_1039c10_Self_18* Unk_1039c10(void* a0) {
    Unk_1039c10_Self* self = static_cast<Unk_1039c10_Self*>(a0);
    new (self) Unk_240a028;
    Unk_1039c10_Self_198* p0 = self->field_198;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1039c10_Self_198_48*>(&p0->field_48)->vf3();
        self->field_198 = nullptr;
    }
    Unk_1039c10_Self_38* p1 = self->field_38;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1039c10_Self_38_48*>(&p1->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_1039c10_Self_30* p2 = self->field_30;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1039c10_Self_30_48*>(&p2->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_1039c10_Self_28* p3 = self->field_28;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1039c10_Self_28_48*>(&p3->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_1039c10_Self_20* p4 = self->field_20;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1039c10_Self_20_48*>(&p4->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_1039c10_Self_18* p5 = self->field_18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1039c10_Self_18_48*>(&p5->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_1039c10_Self_18*>(r0);
    }
    return p5;
}

// 0x7101039cd0
void Unk_1039cd0(void* a0) {
    Unk_1039cd0_Self* self = static_cast<Unk_1039cd0_Self*>(a0);
    new (self) Unk_240a028;
    Unk_1039cd0_Self_198* p0 = self->field_198;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1039cd0_Self_198_48*>(&p0->field_48)->vf3();
        self->field_198 = nullptr;
    }
    Unk_1039cd0_Self_38* p1 = self->field_38;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1039cd0_Self_38_48*>(&p1->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_1039cd0_Self_30* p2 = self->field_30;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1039cd0_Self_30_48*>(&p2->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_1039cd0_Self_28* p3 = self->field_28;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1039cd0_Self_28_48*>(&p3->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_1039cd0_Self_20* p4 = self->field_20;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1039cd0_Self_20_48*>(&p4->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_1039cd0_Self_18* p5 = self->field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1039cd0_Self_18_48*>(&p5->field_48)->vf3();
    }
    operator delete(self);
}

// 0x710103b340
Unk_103b340_Self_80* Unk_103b340(void* a0) {
    Unk_103b340_Self* self = static_cast<Unk_103b340_Self*>(a0);
    Unk_103b340_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x158, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x710103b370
void Unk_103b370(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_103b370_Self* self = static_cast<Unk_103b370_Self*>(a0);
    if (a2 != 0x158) {
        return;
    }
    memcpy(self->field_88, static_cast<const void*>(a1), a2);
    self->field_78 = a3;
    self->field_60 = 0x100;
}
