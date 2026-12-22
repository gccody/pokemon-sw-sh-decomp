// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b690;
struct Unk_239a418_Allocator;
struct Unk_5cfaf0_Name;
struct Unk_ea9e40;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c2e410_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c2e410_Self, field_2b0, 0x2b0);
struct Unk_c33090_Self_70;
struct Unk_c33090_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_c33090_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_c33090_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_c33090_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c33090_Self_60;
struct Unk_23da638;
struct Unk_c33090_Self {
    u8 _0[0x60];
    Unk_c33090_Self_60* field_60;
    u8 _68[0x8];
    Unk_c33090_Self_70* field_70;
    u8 _78[0x8];
    Unk_23da638* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c33090_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c33090_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c33090_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_c33090_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_c33090_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23da638 {};
struct Unk_c33090_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_c33090_Local40_18* vf3();
};
struct Unk_c33090_Self_60 {
    u8 _0[0x60];
    Unk_c33090_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c33090_Self_60, field_60, 0x60);
struct Unk_c33090_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c33090_Self_70, field_48, 0x48);
struct Unk_c33090_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c33090_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
struct Unk_23c1a68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_48, 0x48);
struct Unk_c34430_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c34430_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0xe8];
    Unk_23c1a68* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c34430_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c34430_Self, field_f8, 0xf8);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x60];
    Unk_24ba5a8_Data_0_60* field_60;
    u8 _68[0x28];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_c37b60_Self {
    u8 _0[0x94];
    u32 field_94;
    u8 _98[0x160];
    u32 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_c37b60_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_c37b60_Self, field_1f8, 0x1f8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_80_48 {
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
struct Unk_24ba5a8_Data_0_90_7b0;
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x760];
    Unk_24ba5a8_Data_0_90_7b0* field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b0, 0x7b0);
struct Unk_24ba5a8_Data_0_90_7b0_80;
struct Unk_24ba5a8_Data_0_90_7b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x30];
    Unk_24ba5a8_Data_0_90_7b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_80, 0x80);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba5a8_Data_0_90_7b0_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0_80, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
bool Unk_14ab2b0(u64, u64);
void Unk_ea0fd0(u64, void*);
void Unk_ea9e40_call(const Unk_ea9e40*, void*);
void Unk_c34000(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
u32 Unk_137faa0(void*, u32);
void Unk_137fa40(void*, void*);
void Unk_e3ac30(void*);
u32 Unk_136b690_getField100(const Unk_136b690*);
void* Unk_e8e4b0(u64);
void Unk_c37d80(void*, void*);
void* Unk_e8d3f0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100c2e410
bool Unk_c2e410(void* a0, void* a1) {
    Unk_c2e410_Self* self = static_cast<Unk_c2e410_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u64 l0;
    u64 v1;
    switch (*p1_) {
        case 1: {
            l0 = 0xbf2bb2531b7cde14;
            u64 v0 = self->field_2b0;
            if (v0 == 0) {
                return true;
            }
            v1 = v0;
            break;
        }
        default: {
            l0 = 0x8e89686f5660e8f;
            u64 v2 = self->field_2b0;
            if (v2 == 0) {
                return true;
            }
            v1 = v2;
            break;
        }
        case 2: {
            l0 = 0x3b8f5513c2470901;
            u64 v3 = self->field_2b0;
            if (v3 == 0) {
                return true;
            }
            v1 = v3;
            break;
        }
        case 3: {
            l0 = 0xd5a646e9eb5de80c;
            u64 v4 = self->field_2b0;
            if (v4 == 0) {
                return true;
            }
            v1 = v4;
            break;
        }
        case 4: {
            l0 = 0x31b5f77ad1a1d139;
            u64 v5 = self->field_2b0;
            if (v5 == 0) {
                return true;
            }
            v1 = v5;
            break;
        }
        case 5: {
            l0 = 0x6b55fe6e3b77bc99;
            u64 v6 = self->field_2b0;
            if (v6 == 0) {
                return true;
            }
            v1 = v6;
            break;
        }
        case 6: {
            l0 = 0xa88c4e4ef06f301a;
            u64 v7 = self->field_2b0;
            if (v7 == 0) {
                return true;
            }
            v1 = v7;
            break;
        }
        case 7: {
            l0 = 0x44d9cd21b9561d63;
            u64 v8 = self->field_2b0;
            if (v8 == 0) {
                return true;
            }
            v1 = v8;
            break;
        }
        case 8: {
            l0 = 0x45724f4de5b1eb50;
            u64 v9 = self->field_2b0;
            if (v9 == 0) {
                return true;
            }
            v1 = v9;
            break;
        }
    }
    return Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0));
}

// 0x7100c33090
Unk_c33090_Local40_18* Unk_c33090(void* a0) {
    Unk_c33090_Self* self = static_cast<Unk_c33090_Self*>(a0);
    Unk_d0c0_String l0("DressupViewerState");
    Unk_c33090_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c33090_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_c33090_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_c33090_Self_70*>(0x6c198e1ffb802d6d);
    l0.field_8 = reinterpret_cast<u64>("DressupTopView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23da638* r1 = p5->Unk_a7bb80<Unk_23da638>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_c33090_Local40_18* p6 = l0.field_18;
    Unk_c33090_Local40_18* p7;
    if (p6 != nullptr) {
        Unk_c33090_Local40_18* r2 =
            reinterpret_cast<Unk_c33090_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
        p7 = r2;
    } else {
        p7 = p6;
    }
    self->field_80 = r1;
    return p7;
}

// 0x7100c34430
void Unk_c34430(void* a0) {
    Unk_c34430_Self* self = static_cast<Unk_c34430_Self*>(a0);
    Unk_New l0;
    Unk_23c1a68* r0 =
        (&l0)->Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c34430_Self_f8_48*>(&r0->field_48)->vf2();
    }
    Unk_23c1a68* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c34430_Self_f8_48*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    self->field_f8 = r0;
    l0.field_8 = 0;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    l0.field_0 = 0;
    Unk_24ba5a8_Data_0_60* p2 = p1->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf2();
        Unk_ea0fd0(reinterpret_cast<u64>(p2), &l0);
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p2->field_48)->vf3();
    } else {
        Unk_ea0fd0(0, &l0);
    }
    Unk_23c1a68* p3 = self->field_f8;
    Unk_23c1a68* l1;
    l1 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c34430_Self_f8_48*>(&p3->field_48)->vf2();
    }
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l1), &l0);
    Unk_23c1a68* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c34430_Self_f8_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_c34000(self, 2);
}

// 0x7100c37b60
void Unk_c37b60(void* a0, u32 a1) {
    Unk_c37b60_Self* self = static_cast<Unk_c37b60_Self*>(a0);
    u32 r0 = Unk_137faa0(Unk_24ba4e0, (a1 & 1) != 0 ? 2 : 1);
    self->field_94 = r0;
    if (r0 == 4) {
        Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
        u32 l0;
        l0 = 0;
        Unk_137fa40(p0, &l0);
    }
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b0* p2 = p1->field_7b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b0_80* p3 = p2->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p3->field_48)->vf2();
        Unk_e3ac30(p3);
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p3->field_48)->vf3();
    } else {
        Unk_e3ac30(nullptr);
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p2->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    void* p7;
    Unk_24ba5a8_Data_0* p8;
    Unk_24ba5a8_Data_0_90_48* p9;
    void* p10;
    Unk_24ba5a8_Data_0* p11;
    if (self->field_94 == 2) {
        if (!(a1 & 1)) {
            Unk_24ba4e0_Data_0_1e8* p4 = Unk_24ba4e0->field_1e8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p4->field_48)->vf2();
                self->field_1f8 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(p4));
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p4->field_48)->vf3();
            } else {
                self->field_1f8 = Unk_136b690_getField100(nullptr);
            }
        }
        Unk_24ba5a8_Data_0* p5 = Unk_24ba5a8;
        Unk_24ba5a8_Data_0_90* p6 = p5->field_90;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
            void* r1 = Unk_e8e4b0(reinterpret_cast<u64>(p6));
            p7 = r1;
            p8 = p5;
            p9 = reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48);
            Unk_c37d80(p7, p8);
            p9->vf3();
            return;
        }
        void* r2 = Unk_e8e4b0(0);
        p10 = r2;
        p11 = p5;
    } else {
        Unk_24ba5a8_Data_0* p12 = Unk_24ba5a8;
        Unk_24ba5a8_Data_0_90* p13 = p12->field_90;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p13->field_48)->vf2();
            void* r3 = Unk_e8d3f0(p13);
            p7 = r3;
            p8 = p12;
            p9 = reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p13->field_48);
            Unk_c37d80(p7, p8);
            p9->vf3();
            return;
        }
        void* r4 = Unk_e8d3f0(nullptr);
        p10 = r4;
        p11 = p12;
    }
    Unk_c37d80(p10, p11);
}
