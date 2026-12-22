// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_14da520_Self_58;
struct Unk_14da520_Self_d8;
struct Unk_14da520_Self_140;
struct Unk_14da520_Self_148;
struct Unk_14da520_Self_150;
struct Unk_2443f30_0 {
    virtual ~Unk_2443f30_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2443f30_48 {
    virtual ~Unk_2443f30_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443f30 : Unk_2443f30_0, Unk_2443f30_48 {
    ~Unk_2443f30();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_14da520_Self_58* field_58;
    u8 _60[0x78];
    Unk_14da520_Self_d8* field_d8;
    u8 _e0[0x60];
    Unk_14da520_Self_140* field_140;
    Unk_14da520_Self_148* field_148;
    Unk_14da520_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_2443f30, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_150, 0x150);
struct Unk_14da520_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da520_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_140, field_48, 0x48);
struct Unk_14da520_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_150, field_48, 0x48);
struct Unk_14da520_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_148, field_48, 0x48);
struct Unk_14da520_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_d8, field_48, 0x48);
struct Unk_14da520_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da520_Self_58, field_48, 0x48);
struct Unk_14dba00_Self_68;
struct Unk_14dba00_Self {
    u64 _0[0xd];
    Unk_14dba00_Self_68* field_68;
    u8 _70[0x100];
    u8 field_170[0x30];
    u64 field_1a0;
    u32 field_1a8;
    u8 _1ac[0x4];
    u64 field_1b0;
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_14dba00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self, field_1b8, 0x1b8);
struct Unk_14dba00_Self_68 {
    u64 _0[0xc];
    u8 field_60[0x110];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_14dba00_Self_68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self_68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self_68, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14dba00_Self_68, field_190, 0x190);
struct Unk_14dbb70_Self_68;
struct Unk_14dbb70_Self_170;
struct Unk_14dbb70_Self_190;
struct Unk_24440a0_0 {
    virtual ~Unk_24440a0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_24440a0_48 {
    virtual ~Unk_24440a0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24440a0 : Unk_24440a0_0, Unk_24440a0_48 {
    inline ~Unk_24440a0();
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_14dbb70_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_14dbb70_Self_170* field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    Unk_14dbb70_Self_190* field_190;
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_24440a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24440a0, field_198, 0x198);
struct Unk_2444020 : Unk_24440a0 {
    ~Unk_2444020();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
};
struct Unk_14dbb70_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbb70_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbb70_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dbb70_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbb70_Self_170, field_48, 0x48);
struct Unk_14dbb70_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbb70_Self_190, field_48, 0x48);
struct Unk_14dbb70_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14dbb70_Self_68, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_14ddb90_Self_30;
struct Unk_14ddb90_Self_50;
struct Unk_14ddb90_Self_30 {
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
};
struct Unk_14ddb90_Self_50 {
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
};
void Unk_5e5560(void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
inline Unk_24440a0::~Unk_24440a0() {
    new (reinterpret_cast<u8*>(static_cast<Unk_2444020*>(this)) + 0x60) Unk_236d3d8;
    Unk_14dbb70_Self_68* p0 = static_cast<Unk_2444020*>(this)->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), static_cast<Unk_2444020*>(this)->field_60);
        Unk_14dbb70_Self_68* p1 = static_cast<Unk_2444020*>(this)->field_68;
        static_cast<Unk_2444020*>(this)->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14dbb70_Self_68_48*>(&p1->field_48)->vf3();
        }
    } else {
        static_cast<Unk_2444020*>(this)->field_68 = nullptr;
    }
    u64 v0 = static_cast<Unk_2444020*>(this)->field_f8;
    if (v0 != 0) {
        void* p2 = static_cast<Unk_2444020*>(this)->field_110;
        static_cast<Unk_2444020*>(this)->field_100 = 0;
        static_cast<Unk_2444020*>(this)->field_108 = 0;
        static_cast<Unk_2444020*>(this)->field_f0 = 0;
        static_cast<Unk_2444020*>(this)->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = static_cast<Unk_2444020*>(this)->field_78;
    if (v1 != 0) {
        void* p3 = static_cast<Unk_2444020*>(this)->field_90;
        static_cast<Unk_2444020*>(this)->field_80 = 0;
        static_cast<Unk_2444020*>(this)->field_88 = 0;
        static_cast<Unk_2444020*>(this)->field_70 = 0;
        static_cast<Unk_2444020*>(this)->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_14dbb70_Self_68* p4 = static_cast<Unk_2444020*>(this)->field_68;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14dbb70_Self_68_48*>(&p4->field_48)->vf3();
    static_cast<Unk_2444020*>(this)->field_68 = nullptr;
}

// 0x71014da520
Unk_2443f30::~Unk_2443f30() {
    Unk_14da520_Self_140* p0 = field_140;
    field_140 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_140_48*>(&p0->field_48)->vf3();
    }
    Unk_14da520_Self_150* p1 = field_150;
    field_150 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_150_48*>(&p1->field_48)->vf3();
        Unk_14da520_Self_150* p2 = field_150;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14da520_Self_150_48*>(&p2->field_48)->vf3();
            field_150 = nullptr;
        }
    }
    Unk_14da520_Self_148* p3 = field_148;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_148_48*>(&p3->field_48)->vf3();
        field_148 = nullptr;
    }
    Unk_14da520_Self_140* p4 = field_140;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_140_48*>(&p4->field_48)->vf3();
        field_140 = nullptr;
    }
    Unk_14da520_Self_d8* p5 = field_d8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14da520_Self_d8_48*>(&p5->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_14da520_Self_58* p6 = field_58;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14da520_Self_58_48*>(&p6->field_48)->vf3();
    field_58 = nullptr;
}

// 0x71014dba00
bool Unk_14dba00(void* a0) {
    Unk_14dba00_Self* self = static_cast<Unk_14dba00_Self*>(a0);
    Unk_14dba00_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    if (self->field_1b0 != 0) {
        return true;
    }
    void* p1 = p0->field_60;
    Unk_5e5560(self->field_170, p1);
    Unk_14dba00_Self_68* p2 = self->field_68;
    self->field_1a0 = p2->field_190;
    self->field_1b0 = p2->field_180;
    u64 v0 = p2->field_180;
    self->field_1a8 = 1;
    self->field_1b8 = v0 >> 1;
    return true;
}

// 0x71014dbb70
Unk_2444020::~Unk_2444020() {
    if (field_188 != 0) {
        Unk_14dbb70_Self_170* p5 = field_170;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_14dbb70_Self_170_48*>(&p5->field_48)->vf3();
            field_170 = nullptr;
        }
    }
    Unk_14dbb70_Self_190* p6 = field_190;
    field_170 = nullptr;
    field_178 = 0xcbf29ce484222645;
    field_180 = reinterpret_cast<u64>("");
    field_188 = 0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14dbb70_Self_190_48*>(&p6->field_48)->vf3();
        field_190 = nullptr;
    }
    field_190 = nullptr;
    field_198 = 0;
}
