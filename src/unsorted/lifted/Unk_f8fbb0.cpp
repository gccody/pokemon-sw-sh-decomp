// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_f8fbb0_Self;
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_f8fbb0_S6;
struct Unk_f8fbb0_S4;
struct Unk_f8fbb0_S2;
struct Unk_f8fbb0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x11];
    Unk_f8fbb0_S6* field_88;
    Unk_f8fbb0_S4* field_90;
    u8 _98[0x18];
    Unk_Callable field_b0;
    u8 _130[0x10];
    Unk_f8fbb0_S2* field_140;
    u8 _148[0x18];
    Unk_Callable field_160;
    u8 _1e0[0x10];
    Unk_f8fbb0_S0* field_1f0;
    u8 _1f8[0x48];
    Unk_Callable field_240;
    u64 _2c0;
    u64 _2c8;
    u64 _2d0;
    u64 _2d8;
    u64 _2e0;
    u64 _2e8;
    u64 _2f0;
    u64 _2f8;
    u64 _300;
    u64 _308;
    u64 _310;
    u64 _318;
    u64 _320;
    u64 _328;
    u64 _330;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_240, 0x240);
struct Unk_f8fbb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8fbb0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8fbb0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8fbb0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8fbb0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8fbb0_S0, field_48, 0x48);
struct Unk_f8fbb0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8fbb0_S2, field_48, 0x48);
struct Unk_f8fbb0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8fbb0_S4, field_48, 0x48);
struct Unk_f8fbb0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8fbb0_S6, field_48, 0x48);
struct Unk_24016b8_0 {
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
    u8 _8[0x40];
};
struct Unk_24016b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24016b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_24016b8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
};
struct Unk_24016b8 : Unk_24016b8_0, Unk_24016b8_48, Unk_24016b8_50, Unk_24016b8_78 {
    void vf0();
    inline ~Unk_24016b8();
};
struct Unk_2401220_0 {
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
    u8 _8[0x40];
};
struct Unk_2401220_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2401220_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2401220_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
};
struct Unk_2401220 : Unk_2401220_0, Unk_2401220_48, Unk_2401220_50, Unk_2401220_78 {
    void vf0();
    Unk_2401220() {}
};
struct Unk_f8fbb0_Self : Unk_23f43c8 {};

inline Unk_24016b8::~Unk_24016b8() {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(this);
    self->field_240.~Unk_Callable();
    new (self) Unk_2401220;
    Unk_f8fbb0_S0* p1 = self->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f8fbb0_S1*>(&p1->field_48)->vf3();
        self->field_1f0 = nullptr;
    }
    self->field_160.~Unk_Callable();
    Unk_f8fbb0_S2* p3 = self->field_140;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f8fbb0_S3*>(&p3->field_48)->vf3();
        self->field_140 = nullptr;
    }
    self->field_b0.~Unk_Callable();
    Unk_f8fbb0_S4* p5 = self->field_90;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f8fbb0_S5*>(&p5->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_f8fbb0_S6* p6 = self->field_88;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f8fbb0_S7*>(&p6->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f43c8();
}

// 0x7100f8fbb0
void Unk_f8fbb0(Unk_f8fbb0_Self* a0) {
    reinterpret_cast<Unk_24016b8*>(reinterpret_cast<u8*>(a0) - 0x78)->~Unk_24016b8();
}
