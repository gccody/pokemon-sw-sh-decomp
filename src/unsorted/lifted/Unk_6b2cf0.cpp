// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_6b2cf0_Self_50;
struct Unk_6b2cf0_Self_80;
struct Unk_6b2cf0_Self_b0;
struct Unk_6b2cf0_Self_e0;
struct Unk_6b2cf0_Self_3f8;
struct Unk_6b2cf0_Self_420;
struct Unk_6b2cf0_Self_428;
struct Unk_6b2cf0_Self_470;
struct Unk_6b2cf0_Self_480;
struct Unk_6b2cf0_Self_4b0;
struct Unk_6b2cf0_Self {
    u64 _0[0x4];
    u8 field_20[0x30];
    Unk_6b2cf0_Self_50* field_50;
    u8 _58[0x8];
    u8 field_60[0x20];
    Unk_6b2cf0_Self_80* field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x8];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_6b2cf0_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_6b2cf0_Self_e0* field_e0;
    u8 _e8[0x8];
    u64 field_f0;
    u8 _f8[0x8];
    u64 field_100;
    u8 _108[0xf8];
    u8 field_200;
    u8 _201[0x7];
    u8 field_208;
    u8 _209[0xb];
    u8 field_214;
    u8 _215[0x7];
    u8 field_21c;
    u8 _21d[0xb];
    u8 field_228;
    u8 _229[0x7];
    u8 field_230;
    u8 _231[0xb];
    u8 field_23c;
    u8 _23d[0x7];
    u8 field_244;
    u8 _245[0xb];
    u8 field_250;
    u8 _251[0x7];
    u8 field_258;
    u8 _259[0xb];
    u8 field_264;
    u8 _265[0x7];
    u8 field_26c;
    u8 _26d[0x18b];
    Unk_6b2cf0_Self_3f8* field_3f8;
    u8 field_400;
    u8 _401[0x1f];
    Unk_6b2cf0_Self_420* field_420;
    Unk_6b2cf0_Self_428* field_428;
    u8 _430[0x20];
    u8 field_450[0x20];
    Unk_6b2cf0_Self_470* field_470;
    u8 _478[0x8];
    Unk_6b2cf0_Self_480* field_480;
    u8 _488[0x8];
    u8 field_490[0x20];
    Unk_6b2cf0_Self_4b0* field_4b0;
    u8 _4b8[0x8];
    u64 field_4c0;
    u8 _4c8[0x8];
    u64 field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_23c, 0x23c);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self, field_4d0, 0x4d0);
struct Unk_6b2cf0_Self_480 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b2cf0_Self_4b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b2cf0_Self_470 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b2cf0_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6b2cf0_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6b2cf0_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6b2cf0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b2cf0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b2cf0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b2cf0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b2cf0_Self_428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self_428, field_48, 0x48);
struct Unk_6b2cf0_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self_420, field_48, 0x48);
struct Unk_6b2cf0_Self_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6b2cf0_Self_3f8, field_48, 0x48);
struct Unk_23a2cd8 {
    virtual ~Unk_23a2cd8();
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
    virtual void vf27();
    Unk_23a2cd8() {}
};

// 0x71006b2cf0
void Unk_6b2cf0(void* a0) {
    Unk_6b2cf0_Self* self = static_cast<Unk_6b2cf0_Self*>(a0);
    new (self) Unk_23a2cd8;
    u64 v0 = self->field_4d0;
    if (v0 != 0) {
        u64 v1 = self->field_4c0;
        self->field_480->vf3(v1, v0 << 4, 8);
    }
    Unk_6b2cf0_Self_4b0* p0 = self->field_4b0;
    if (static_cast<void*>(reinterpret_cast<Unk_6b2cf0_Self_4b0*>(self->field_490)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_6b2cf0_Self_470* p1 = self->field_470;
    if (static_cast<void*>(reinterpret_cast<Unk_6b2cf0_Self_470*>(self->field_450)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_6b2cf0_Self_428* p2 = self->field_428;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6b2cf0_Self_428_48*>(&p2->field_48)->vf3();
        self->field_428 = nullptr;
    }
    Unk_6b2cf0_Self_420* p3 = self->field_420;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_6b2cf0_Self_420_48*>(&p3->field_48)->vf3();
        self->field_420 = nullptr;
    }
    if (self->field_400 != 0) {
        self->field_400 = 0;
    }
    Unk_6b2cf0_Self_3f8* p4 = self->field_3f8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_6b2cf0_Self_3f8_48*>(&p4->field_48)->vf3();
        self->field_3f8 = nullptr;
    }
    if (self->field_264 != 0) {
        if (self->field_26c != 0) {
            self->field_26c = 0;
        }
        self->field_264 = 0;
    }
    if (self->field_250 != 0) {
        if (self->field_258 != 0) {
            self->field_258 = 0;
        }
        self->field_250 = 0;
    }
    if (self->field_23c != 0) {
        if (self->field_244 != 0) {
            self->field_244 = 0;
        }
        self->field_23c = 0;
    }
    if (self->field_228 != 0) {
        if (self->field_230 != 0) {
            self->field_230 = 0;
        }
        self->field_228 = 0;
    }
    if (self->field_214 != 0) {
        if (self->field_21c != 0) {
            self->field_21c = 0;
        }
        self->field_214 = 0;
    }
    if (self->field_200 != 0) {
        if (self->field_208 != 0) {
            self->field_208 = 0;
        }
        self->field_200 = 0;
    }
    u64 v2 = self->field_100;
    if (v2 != 0) {
        u64 v3 = self->field_f0;
        self->field_b0->vf3(v3, v2 << 3, 8);
    }
    Unk_6b2cf0_Self_e0* p5 = self->field_e0;
    if (static_cast<void*>(reinterpret_cast<Unk_6b2cf0_Self_e0*>(self->field_c0)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    u64 v4 = self->field_a0;
    if (v4 != 0) {
        u64 v5 = self->field_90;
        self->field_50->vf3(v5, v4 << 3, 8);
    }
    Unk_6b2cf0_Self_80* p6 = self->field_80;
    if (static_cast<void*>(reinterpret_cast<Unk_6b2cf0_Self_80*>(self->field_60)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    reinterpret_cast<std::function<void()>*>(self->field_20)->~function();
}
