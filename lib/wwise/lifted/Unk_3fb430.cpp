// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3fb430_Self;
struct Unk_3fc0f0_Self;
struct Unk_3ffcb0;
struct Unk_3ffd50;
struct Unk_3fb430_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x40];
    void* field_50;
    u8 _58[0x12];
    u8 field_6a;
    u64 _70;
};
PKMN_OFFSET_ASSERT(Unk_3fb430_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fb430_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fb430_S0, field_6a, 0x6a);
struct Unk_2385ba8_0 {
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
    u8 _8[0x68];
};
struct Unk_2385ba8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};
struct Unk_2385ba8 : Unk_2385ba8_0, Unk_2385ba8_70 {
    void vf0();
    inline ~Unk_2385ba8();
};
struct Unk_3fc0f0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x40];
    void* field_50;
    u8 _58[0x12];
    u8 field_6a;
    u64 _70;
};
PKMN_OFFSET_ASSERT(Unk_3fc0f0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fc0f0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fc0f0_S0, field_6a, 0x6a);
struct Unk_2385cf8_0 {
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
    u8 _8[0x68];
};
struct Unk_2385cf8_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};
struct Unk_2385cf8 : Unk_2385cf8_0, Unk_2385cf8_70 {
    void vf0();
    inline ~Unk_2385cf8();
};
void Unk_3ffcb0_call(Unk_3ffcb0*);
void Unk_3fb170(void*);
void Unk_3ffd50_call(Unk_3ffd50*);
struct Unk_3fb430_Self : Unk_3fb430_S0 {};

inline Unk_2385ba8::~Unk_2385ba8() {
    Unk_3fb430_S0* self = reinterpret_cast<Unk_3fb430_S0*>(this);
    if (self->field_6a != 0) {
        Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(self->field_50));
    }
    Unk_3fb170(self);
}

struct Unk_3fc0f0_Self : Unk_3fc0f0_S0 {};

inline Unk_2385cf8::~Unk_2385cf8() {
    Unk_3fc0f0_S0* self = reinterpret_cast<Unk_3fc0f0_S0*>(this);
    if (self->field_6a != 0) {
        Unk_3ffd50_call(static_cast<Unk_3ffd50*>(self->field_50));
    }
    Unk_3fb170(self);
}

// 0x71003fb430
void Unk_3fb430(Unk_3fb430_Self* a0) {
    reinterpret_cast<Unk_2385ba8*>(reinterpret_cast<u8*>(a0) - 0x70)->~Unk_2385ba8();
}

// 0x71003fc0f0
void Unk_3fc0f0(Unk_3fc0f0_Self* a0) {
    reinterpret_cast<Unk_2385cf8*>(reinterpret_cast<u8*>(a0) - 0x70)->~Unk_2385cf8();
}
