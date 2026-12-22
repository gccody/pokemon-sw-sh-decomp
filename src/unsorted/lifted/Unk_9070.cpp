// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace physx {
struct PxDefaultErrorCallback;
}
struct Unk_9070_Self_68;
struct Unk_9070_Self_80;
struct Unk_9070_Self_88;
struct Unk_9070_Self_c0;
struct Unk_9070_Self_d8;
struct Unk_9070_Self_e0;
struct Unk_9070_Self_110;
struct Unk_236d4f8_0 {
    virtual ~Unk_236d4f8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d4f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d4f8 : Unk_236d4f8_0, Unk_236d4f8_48 {
    ~Unk_236d4f8();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    u64 field_60;
    Unk_9070_Self_68* field_68;
    u8 _70[0x10];
    Unk_9070_Self_80* field_80;
    Unk_9070_Self_88* field_88;
    u8 _90[0x20];
    u64 field_b0;
    u64 field_b8;
    Unk_9070_Self_c0* field_c0;
    u8 _c8[0x10];
    Unk_9070_Self_d8* field_d8;
    Unk_9070_Self_e0* field_e0;
    u8 _e8[0x28];
    Unk_9070_Self_110* field_110;
    u8 _118[0x18];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_236d4f8, field_130, 0x130);
struct Unk_9070_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_9070_Self_110* vf3();
};
struct Unk_9070_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_9070_Self_110* vf3(void*, u64, u64);
};
struct Unk_9070_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_9070_Self_110* vf3(u64, u64, u64);
};
struct Unk_9070_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_9070_Self_110* vf3(void*, u64, u64);
};
struct Unk_9070_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_9070_Self_d8 {
    Unk_9070_Self_d8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9070_Self_d8, field_0, 0x0);
struct Unk_9070_Self_80 {
    Unk_9070_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9070_Self_80, field_0, 0x0);
struct Unk_9070_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9070_Self_110, field_48, 0x48);
struct Unk_236d548_0 {
    virtual ~Unk_236d548_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d548_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d548 : Unk_236d548_0, Unk_236d548_48 {
    ~Unk_236d548();
    static void operator delete(void*) {}
    u8 field_50;
    u8 _51[0x2b];
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_236d548, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d548, field_7c, 0x7c);
struct Unk_a970_Self_8;
struct Unk_a970_Self_28;
struct Unk_a970_Self_38;
struct Unk_a970_Self_48;
struct Unk_a970_Self_158;
struct Unk_a970_Self {
    u8 _0[0x8];
    Unk_a970_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_a970_Self_28* field_28;
    u32 field_30;
    u8 _34[0x4];
    Unk_a970_Self_38* field_38;
    u8 field_40[0x8];
    Unk_a970_Self_48* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x60];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u8 field_150[0x8];
    Unk_a970_Self_158* field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x60];
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_a970_Self, field_200, 0x200);
struct Unk_a970_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a970_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a970_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a970_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a970_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_a970_Self_28* vf3();
};
struct Unk_a970_Self_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a970_Self_158, field_48, 0x48);
struct Unk_a970_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a970_Self_48, field_48, 0x48);
struct Unk_a970_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a970_Self_38, field_48, 0x48);
struct Unk_a970_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a970_Self_8, field_48, 0x48);
struct Unk_a970_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a970_Self_28, field_48, 0x48);
struct Unk_236d658 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d658() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_c360_Self_68;
struct Unk_c360_Self_70;
struct Unk_c360_Self_78;
struct Unk_236d7b8_0 {
    virtual ~Unk_236d7b8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d7b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d7b8 : Unk_236d7b8_0, Unk_236d7b8_48 {
    ~Unk_236d7b8();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_c360_Self_68* field_68;
    Unk_c360_Self_70* field_70;
    Unk_c360_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_78, 0x78);
struct Unk_c360_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_c360_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c360_Self_68 {
    virtual void vf0();
};
struct physx::PxDefaultErrorCallback {
    ~PxDefaultErrorCallback();
};
struct Unk_c990_Self_78;
struct Unk_c990_Self_90;
struct Unk_c990_Self_98;
struct Unk_236d838_0 {
    virtual ~Unk_236d838_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d838_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d838 : Unk_236d838_0, Unk_236d838_48 {
    ~Unk_236d838();
    static void operator delete(void*) {}
    u8 _50[0x4];
    u8 field_54[0x14];
    u64 field_68;
    u64 field_70;
    Unk_c990_Self_78* field_78;
    u8 _80[0x10];
    Unk_c990_Self_90* field_90;
    Unk_c990_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_236d838, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_236d838, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d838, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_236d838, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_236d838, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d838, field_98, 0x98);
struct Unk_c990_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c990_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c990_Self_90 {
    Unk_c990_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c990_Self_90, field_0, 0x0);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7100009070
Unk_236d4f8::~Unk_236d4f8() {
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_130));
    Unk_9070_Self_110* p0 = field_110;
    Unk_9070_Self_110* p1;
    if (p0 != nullptr) {
        Unk_9070_Self_110* r0 = reinterpret_cast<Unk_9070_Self_110_48*>(&p0->field_48)->vf3();
        field_110 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_9070_Self_d8* p2 = field_d8;
    Unk_9070_Self_110* p6;
    if (p2 != nullptr) {
        Unk_9070_Self_d8* p3 = p2;
        Unk_9070_Self_110* r1;
        do {
            Unk_9070_Self_e0* p4 = field_e0;
            Unk_9070_Self_d8* p5 = p3->field_0;
            r1 = p4->vf3(p3, 0x20, 8);
            p3 = p5;
        } while (p3 != nullptr);
        p6 = r1;
    } else {
        p6 = p1;
    }
    u64 v0 = field_b0;
    field_b0 = 0;
    Unk_9070_Self_110* p7;
    if (v0 != 0) {
        Unk_9070_Self_110* r2 = field_c0->vf3(v0, field_b8 << 3, 8);
        p7 = r2;
    } else {
        p7 = p6;
    }
    Unk_9070_Self_80* p8 = field_80;
    Unk_9070_Self_110* p12;
    if (p8 != nullptr) {
        Unk_9070_Self_80* p9 = p8;
        Unk_9070_Self_110* r3;
        do {
            Unk_9070_Self_88* p10 = field_88;
            Unk_9070_Self_80* p11 = p9->field_0;
            r3 = p10->vf3(p9, 0x20, 8);
            p9 = p11;
        } while (p9 != nullptr);
        p12 = r3;
    } else {
        p12 = p7;
    }
    u64 v1 = field_58;
    field_58 = 0;
    if (v1 != 0) {
        field_68->vf3(v1, field_60 << 3, 8);
        return;
    }
}

// 0x7100009410
Unk_236d548::~Unk_236d548() {
    if (field_7c != 0) {
        field_7c = 0;
    }
    if (field_50 == 0) {
        return;
    }
    field_50 = 0;
}

// 0x710000a970
Unk_a970_Self_28* Unk_a970(void* a0) {
    Unk_a970_Self* self = static_cast<Unk_a970_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x150) Unk_236d658;
    Unk_a970_Self_158* p0 = self->field_158;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_150);
        Unk_a970_Self_158* p1 = self->field_158;
        self->field_158 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a970_Self_158_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_158 = nullptr;
    }
    u64 v0 = self->field_1e8;
    if (v0 != 0) {
        self->field_1f0 = 0;
        self->field_1f8 = 0;
        self->field_1e0 = 0;
        self->field_1e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_200);
    }
    u64 v1 = self->field_168;
    if (v1 != 0) {
        self->field_170 = 0;
        self->field_178 = 0;
        self->field_160 = 0;
        self->field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_180);
    }
    Unk_a970_Self_158* p2 = self->field_158;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a970_Self_158_48*>(&p2->field_48)->vf3();
        self->field_158 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x40) Unk_236d3d8;
    Unk_a970_Self_48* p3 = self->field_48;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_40);
        Unk_a970_Self_48* p4 = self->field_48;
        self->field_48 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_a970_Self_48_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_48 = nullptr;
    }
    u64 v2 = self->field_d8;
    if (v2 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_f0);
    }
    u64 v3 = self->field_58;
    if (v3 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_70);
    }
    Unk_a970_Self_48* p5 = self->field_48;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_a970_Self_48_48*>(&p5->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_a970_Self_38* p6 = self->field_38;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_a970_Self_38_48*>(&p6->field_48)->vf3();
        self->field_38 = nullptr;
    }
    if (self->field_20 != 0) {
        Unk_a970_Self_8* p7 = self->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_a970_Self_8_48*>(&p7->field_48)->vf3();
            self->field_8 = nullptr;
        }
    }
    Unk_a970_Self_28* p8 = self->field_28;
    self->field_8 = nullptr;
    self->field_10 = 0xcbf29ce484222645;
    self->field_18 = reinterpret_cast<u64>("");
    self->field_20 = 0;
    Unk_a970_Self_28* p9;
    if (p8 != nullptr) {
        Unk_a970_Self_28* r0 = reinterpret_cast<Unk_a970_Self_28_48*>(&p8->field_48)->vf3();
        self->field_28 = nullptr;
        p9 = r0;
    } else {
        p9 = p8;
    }
    self->field_28 = nullptr;
    self->field_30 = 0;
    return p9;
}

// 0x710000c360
Unk_236d7b8::~Unk_236d7b8() {
    Unk_c360_Self_78* p0 = field_78;
    field_78 = nullptr;
    if (p0 != nullptr) {
        p0->vf4();
    }
    Unk_c360_Self_70* p1 = field_70;
    field_70 = nullptr;
    if (p1 != nullptr) {
        p1->vf2();
    }
    Unk_c360_Self_68* p2 = field_68;
    field_68 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
    }
    reinterpret_cast<physx::PxDefaultErrorCallback*>(field_60)->~PxDefaultErrorCallback();
}

// 0x710000c990
Unk_236d838::~Unk_236d838() {
    Unk_c990_Self_90* p0 = field_90;
    Unk_c990_Self_90* p1 = p0;
    while (p1 != nullptr) {
        Unk_c990_Self_98* p2 = field_98;
        Unk_c990_Self_90* p3 = p1->field_0;
        p2->vf3(p1, 0x20, 8);
        p1 = p3;
    }
    u64 v0 = field_68;
    field_68 = 0;
    if (v0 != 0) {
        field_78->vf3(v0, field_70 << 3, 8);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_54));
}
