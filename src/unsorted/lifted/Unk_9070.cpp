// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
