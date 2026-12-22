// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14e1b60;
struct Unk_2444570_0 {
    virtual ~Unk_2444570_0();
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
struct Unk_2444570_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2444570_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2444570 : Unk_2444570_0, Unk_2444570_48, Unk_2444570_50 {
    ~Unk_2444570();
    Unk_2444570();
};
PKMN_OFFSET_ASSERT(Unk_2444570, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2444570, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2444570, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2444570, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2444570, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2444570, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2444570, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2444570, field_40, 0x40);
struct Unk_24446c0_Base : Unk_2444570 {
    ~Unk_24446c0_Base();
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24446c0_Base, field_98, 0x98);
struct Unk_24446c0 : Unk_24446c0_Base {
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    ~Unk_24446c0();
    Unk_24446c0();
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    bool field_f0;
    u8 _f1[0x7];
    u64 field_f8;
    u8 field_100[0x20];
    u8 field_120[0x20];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_24446c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24446c0, field_140, 0x140);
struct Unk_14e2360_Self_100;
struct Unk_5cfad0_Literal {
    Unk_14e2360_Self_100 Unk_5cfad0() const;
};
struct Unk_14e2360_Self_100 {
    Unk_14e2360_Self_100() {}
    Unk_14e2360_Self_100(const Unk_14e2360_Self_100&);
};
struct Unk_14e41a0_Result;
struct Unk_14e41a0_Self_98 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual Unk_14e41a0_Result* vf24(void*, const char*);
};
struct Unk_14e41a0_Self {
    u64 _0[0x13];
    Unk_14e41a0_Self_98* field_98;
    u8 _a0[0x8];
    u8 field_a8[0x468];
    u8 field_510;
    u8 field_511;
    u8 field_512;
    u8 field_513;
    u8 field_514;
    u8 field_515;
    u8 field_516;
    u8 field_517;
};
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_511, 0x511);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_512, 0x512);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_513, 0x513);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_515, 0x515);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_516, 0x516);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Self, field_517, 0x517);
struct Unk_14e41a0_Result {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e41a0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Result, field_8, 0x8);
struct Unk_14e41a0_Result1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14e41a0_Result1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Result1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14e41a0_Result1, field_8, 0x8);
struct Unk_14e4bc0_Self_98;
struct Unk_14e4bc0_Self {
    u64 _0[0x13];
    Unk_14e4bc0_Self_98* field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 _b0[0x8];
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
    u8 _d0[0x8];
    u64 field_d8;
    u8 _e0[0x8];
    u64 field_e8;
    u8 _f0[0x8];
    u64 field_f8;
    u8 _100[0x8];
    u64 field_108;
    u8 _110[0x378];
    u8 field_488;
    u8 _489[0x97];
    u8 field_520[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_14e4bc0_Self, field_520, 0x520);
struct Unk_14e4bc0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, void*);
};
struct Unk_14e8340_Self {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_14e8340_Self, field_84, 0x84);
struct Unk_27f1a48_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f1a18_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f19e8_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f19b8_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f1988_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f1958_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f1928_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27f18f8_Data_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27f1a48_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f1a48_Data_0, field_48, 0x48);
struct Unk_27f1a18_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f1a18_Data_0, field_48, 0x48);
struct Unk_27f19e8_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f19e8_Data_0, field_48, 0x48);
struct Unk_27f19b8_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f19b8_Data_0, field_48, 0x48);
struct Unk_27f1988_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f1988_Data_0, field_48, 0x48);
struct Unk_27f1958_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f1958_Data_0, field_48, 0x48);
struct Unk_27f1928_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f1928_Data_0, field_48, 0x48);
struct Unk_27f18f8_Data_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27f18f8_Data_0, field_48, 0x48);
extern Unk_5cfad0_Literal Unk_2444838 __attribute__((visibility("hidden")));
void Unk_14e1a30(u64, bool);
void Unk_14e7ba0(void*);
bool Unk_14e7cb0(void*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
extern Unk_27f1a48_Data_0* Unk_27f1a48 __attribute__((visibility("hidden")));
extern Unk_27f1a18_Data_0* Unk_27f1a18 __attribute__((visibility("hidden")));
extern Unk_27f19e8_Data_0* Unk_27f19e8 __attribute__((visibility("hidden")));
extern Unk_27f19b8_Data_0* Unk_27f19b8 __attribute__((visibility("hidden")));
extern Unk_27f1988_Data_0* Unk_27f1988 __attribute__((visibility("hidden")));
extern Unk_27f1958_Data_0* Unk_27f1958 __attribute__((visibility("hidden")));
extern Unk_27f1928_Data_0* Unk_27f1928 __attribute__((visibility("hidden")));
extern Unk_27f18f8_Data_0* Unk_27f18f8 __attribute__((visibility("hidden")));

// 0x71014e2360
Unk_24446c0::Unk_24446c0() : Unk_24446c0_Base() {
    field_a0 = 0;
    field_f0 = false;
    field_e0 = 0;
    field_e8 = 0;
    field_a8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    new (reinterpret_cast<Unk_14e2360_Self_100*>(field_100))
        Unk_14e2360_Self_100((&Unk_2444838)->Unk_5cfad0());
    new (reinterpret_cast<Unk_14e2360_Self_100*>(field_120))
        Unk_14e2360_Self_100((&Unk_2444838)->Unk_5cfad0());
    field_140 = 0x10000;
    field_f8 = 0;
}

// 0x71014e41a0
void Unk_14e41a0(void* a0) {
    Unk_14e41a0_Self* self = static_cast<Unk_14e41a0_Self*>(a0);
    Unk_14e1a30(reinterpret_cast<u64>(self), 0);
    Unk_14e41a0_Result* r0 = self->field_98->vf24(self->field_a8, "color_select");
    self->field_510 = r0->field_0;
    self->field_511 = r0->field_4;
    u32 v0 = r0->field_8;
    self->field_513 = -1;
    self->field_512 = v0;
    Unk_14e41a0_Result1* r1 = reinterpret_cast<Unk_14e41a0_Result1*>(
        self->field_98->vf24(self->field_a8, "color_unselect"));
    self->field_514 = r1->field_0;
    self->field_515 = r1->field_4;
    self->field_516 = r1->field_8;
    self->field_517 = -1;
}

// 0x71014e4bc0
void Unk_14e4bc0(void* a0) {
    Unk_14e4bc0_Self* self = static_cast<Unk_14e4bc0_Self*>(a0);
    if (self->field_488 == 0) {
        return;
    }
    void* p0 = &self->field_a8;
    u64 v0 = self->field_a8;
    self->field_488 = 0;
    void* p1 = self->field_520;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        self->field_98->vf8(p0, p1);
    }
    void* p2 = &self->field_b8;
    u64 v1 = self->field_b8;
    if (v1 != 0xcbf29ce484222645 && v1 != 0) {
        self->field_98->vf8(p2, p1);
    }
    void* p3 = &self->field_c8;
    u64 v2 = self->field_c8;
    if (v2 != 0xcbf29ce484222645 && v2 != 0) {
        self->field_98->vf8(p3, p1);
    }
    void* p4 = &self->field_d8;
    u64 v3 = self->field_d8;
    if (v3 != 0xcbf29ce484222645 && v3 != 0) {
        self->field_98->vf8(p4, p1);
    }
    void* p5 = &self->field_e8;
    u64 v4 = self->field_e8;
    if (v4 != 0xcbf29ce484222645 && v4 != 0) {
        self->field_98->vf8(p5, p1);
    }
    void* p6 = &self->field_f8;
    u64 v5 = self->field_f8;
    if (v5 != 0xcbf29ce484222645 && v5 != 0) {
        self->field_98->vf8(p6, p1);
    }
    u64 v6 = self->field_108;
    if (v6 == 0xcbf29ce484222645) {
        return;
    }
    if (v6 == 0) {
        return;
    }
    self->field_98->vf8(&self->field_108, p1);
}

// 0x71014e8340
bool Unk_14e8340(void* a0, u32 a1, bool a2) {
    Unk_14e8340_Self* self = static_cast<Unk_14e8340_Self*>(a0);
    if (!(a2 & 1)) {
        return true;
    }
    if (a1 == 0) {
        Unk_14e7ba0(self);
        return true;
    }
    if (!Unk_14e7cb0(self)) {
        return false;
    }
    self->field_84 = 1;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    return true;
}

// 0x71014e9e00
u64 Unk_14e9e00() {
    Unk_27f1a48_Data_0* p0 = Unk_27f1a48;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27f1a48_Data_0_48*>(&p0->field_48)->vf3();
        Unk_27f1a48 = nullptr;
    }
    Unk_27f1a18_Data_0* p1 = Unk_27f1a18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_27f1a18_Data_0_48*>(&p1->field_48)->vf3();
        Unk_27f1a18 = nullptr;
    }
    Unk_27f19e8_Data_0* p2 = Unk_27f19e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27f19e8_Data_0_48*>(&p2->field_48)->vf3();
        Unk_27f19e8 = nullptr;
    }
    Unk_27f19b8_Data_0* p3 = Unk_27f19b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27f19b8_Data_0_48*>(&p3->field_48)->vf3();
        Unk_27f19b8 = nullptr;
    }
    Unk_27f1988_Data_0* p4 = Unk_27f1988;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_27f1988_Data_0_48*>(&p4->field_48)->vf3();
        Unk_27f1988 = nullptr;
    }
    Unk_27f1958_Data_0* p5 = Unk_27f1958;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_27f1958_Data_0_48*>(&p5->field_48)->vf3();
        Unk_27f1958 = nullptr;
    }
    Unk_27f1928_Data_0* p6 = Unk_27f1928;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_27f1928_Data_0_48*>(&p6->field_48)->vf3();
        Unk_27f1928 = nullptr;
    }
    Unk_27f18f8_Data_0* p7 = Unk_27f18f8;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_27f18f8_Data_0_48*>(&p7->field_48)->vf3();
    Unk_27f18f8 = nullptr;
    return r0;
}
