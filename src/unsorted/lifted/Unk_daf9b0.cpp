// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_daf9b0_Self_88;
struct Unk_daf9b0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x24];
    Unk_daf9b0_Self_88* field_88;
    u8 _90[0x20];
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    u8 _bc[0x4];
    f32 field_c0;
    f32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self, field_c4, 0xc4);
struct Unk_daf9b0_Self_88 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32, f32, f32, f32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(void*, bool);
    u8 _8[0x5a0];
    u32 field_5a8;
};
PKMN_OFFSET_ASSERT(Unk_daf9b0_Self_88, field_5a8, 0x5a8);
struct Unk_db3ca0_Self_58;
struct Unk_db3ca0_Self_1248;
struct Unk_db3ca0_Self_1258;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_db3ca0_Self_58* field_58;
    u8 _60[0x11e8];
    Unk_db3ca0_Self_1248* field_1248;
    u8 field_1250[0x8];
    Unk_db3ca0_Self_1258* field_1258;
    u64 field_1260;
    u64 field_1268;
    u64 field_1270;
    u64 field_1278;
    u8 field_1280[0x60];
    u64 field_12e0;
    u64 field_12e8;
    u64 field_12f0;
    u64 field_12f8;
    u8 field_1300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1248, 0x1248);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1250, 0x1250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1258, 0x1258);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1260, 0x1260);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1268, 0x1268);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1270, 0x1270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1278, 0x1278);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1280, 0x1280);
PKMN_OFFSET_ASSERT(Unk_239a418, field_12e0, 0x12e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_12e8, 0x12e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_12f0, 0x12f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_12f8, 0x12f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1300, 0x1300);
struct Unk_23ef6a8 : Unk_239a418 {
    ~Unk_23ef6a8();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    static void operator delete(void*) {}
};
struct Unk_db3ca0_Self_1258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db3ca0_Self_1248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db3ca0_S1;
struct Unk_db3ca0_S4;
struct Unk_db3ca0_S0 {
    u64 _0[0xb];
    Unk_db3ca0_S1* field_58;
    Unk_db3ca0_S4* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_db3ca0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_db3ca0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_db3ca0_S0, field_70, 0x70);
struct Unk_db3ca0_S2;
struct Unk_db3ca0_S1 {
    u64 _0[0x1];
    Unk_db3ca0_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_S1, field_8, 0x8);
struct Unk_db3ca0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db3ca0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_db3ca0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db3ca0_Self_1258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_Self_1258, field_48, 0x48);
struct Unk_db3ca0_Self_1248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_Self_1248, field_48, 0x48);
struct Unk_db3ca0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_S2, field_48, 0x48);
struct Unk_db3ca0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_Self_58, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
void Unk_dafab0(void*);
void Unk_dafc90(void*);
void Unk_dafdb0(void*);
extern u8 Unk_27dc3b0;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24ff0;
void Unk_5e2bc0(Unk_239a418*, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_db3ca0_Self_58* p0 = static_cast<Unk_23ef6a8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_db3ca0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23ef6a8*>(this)->field_58 = nullptr;
}

// 0x7100daf9b0
void Unk_daf9b0(void* a0) {
    Unk_daf9b0_Self* self = static_cast<Unk_daf9b0_Self*>(a0);
    Unk_dafab0(self);
    u32 v0 = self->field_60;
    if (v0 != 3) {
        if (v0 != 2) {
            if (v0 != 1) {
                return;
            }
            Unk_daf9b0_Self_88* p0 = self->field_88;
            p0->vf53(&Unk_27dc3b0, p0->field_5a8 == 2);
            return;
        }
        f32 v1 = self->field_b4;
        f32 v2 = self->field_b8;
        f32 v3 = self->field_c0;
        f32 v4 = (v2 - v1) * v3;
        f32 v5 = v1 + v4;
        self->field_b0 = v5;
        self->field_88->vf48(&Unk_27d9bd0, self->field_c4, v5, v4, v3);
        Unk_daf9b0_Self_88* p1 = self->field_88;
        bool v8;
        if (p1->field_5a8 == 2) {
            f32 v6 = self->field_c4;
            f32 v7 = Unk_1f24ff0;
            v8 = v6 < v7;
        } else {
            v8 = false;
        }
        p1->vf53(&Unk_27dc3b0, static_cast<bool>(static_cast<u64>(v8)));
        Unk_dafc90(self);
        return;
    }
    Unk_dafdb0(self);
}

// 0x7100db3ca0
Unk_23ef6a8::~Unk_23ef6a8() {
    new (reinterpret_cast<u8*>(this) + 0x1250) Unk_23c14c0;
    Unk_db3ca0_Self_1258* p1 = field_1258;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_1250);
        Unk_db3ca0_Self_1258* p2 = field_1258;
        field_1258 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_db3ca0_Self_1258_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_1258 = nullptr;
    }
    u64 v0 = field_12e8;
    if (v0 != 0) {
        void* p3 = field_1300;
        field_12f8 = 0;
        field_12f0 = 0;
        field_12e8 = 0;
        field_12e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = field_1268;
    if (v1 != 0) {
        void* p4 = field_1280;
        field_1278 = 0;
        field_1270 = 0;
        field_1268 = 0;
        field_1260 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_db3ca0_Self_1258* p5 = field_1258;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_db3ca0_Self_1258_48*>(&p5->field_48)->vf3();
        field_1258 = nullptr;
    }
    Unk_db3ca0_Self_1248* p6 = field_1248;
    u64 v2;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_db3ca0_Self_1248_48*>(&p6->field_48)->vf3();
        field_1248 = nullptr;
        v2 = 0x1000;
    } else {
        v2 = 0x1000;
    }
    do {
        Unk_db3ca0_S0* p7 = reinterpret_cast<Unk_db3ca0_S0*>(reinterpret_cast<u8*>(this) + v2);
        Unk_db3ca0_S1* p8 = p7->field_58;
        p7->field_58 = nullptr;
        if (p8 != nullptr) {
            Unk_db3ca0_S2* p9 = p8->field_8;
            new (p8) Unk_23a8158;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_db3ca0_S3*>(&p9->field_48)->vf3();
                p8->field_8 = nullptr;
            }
            p7->field_60->vf3(p8, p7->field_68, p7->field_70);
        }
        v2 = v2 - 0x80;
    } while (v2 != 0);
}
