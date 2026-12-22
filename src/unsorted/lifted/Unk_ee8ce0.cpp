// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ee8ce0_Self_150;
struct Unk_239bd80 {
    ~Unk_239bd80();
    u64 _0[0x29];
    void* field_148;
    Unk_ee8ce0_Self_150* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_160, 0x160);
struct Unk_ee8ce0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f8360_0 {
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
    u8 _8[0x40];
};
struct Unk_23f8360_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8360_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8360 : Unk_23f8360_0, Unk_23f8360_48, Unk_23f8360_50 {
    void vf0();
    Unk_23f8360() {}
};
struct Unk_eebd80_Self_268;
struct Unk_eebd80_Self {
    u64 _0[0x4d];
    Unk_eebd80_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_eebd80_Self, field_268, 0x268);
struct Unk_eebd80_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eebd80_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eebd80_Self_268, field_48, 0x48);
struct Unk_23f8680_0 {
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
    u8 _8[0x40];
};
struct Unk_23f8680_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8680_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8680 : Unk_23f8680_0, Unk_23f8680_48, Unk_23f8680_50 {
    void vf0();
    Unk_23f8680() {}
};
struct Unk_eebde0_Self_268;
struct Unk_eebde0_Self {
    u64 _0[0x4d];
    Unk_eebde0_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_eebde0_Self, field_268, 0x268);
struct Unk_eebde0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eebde0_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eebde0_Self_268, field_48, 0x48);
void Unk_ee9920(void*);
void Unk_609f30(void*);

// 0x7100ee8ce0
void Unk_ee8ce0(void* a0) {
    new (a0) Unk_23f8360;
    void* p0 = static_cast<Unk_239bd80*>(a0)->field_148;
    static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    if (p0 != nullptr) {
        Unk_ee9920(p0);
        static_cast<Unk_239bd80*>(a0)->field_150->vf3(p0, static_cast<Unk_239bd80*>(a0)->field_158,
                                                      static_cast<Unk_239bd80*>(a0)->field_160);
        void* p1 = static_cast<Unk_239bd80*>(a0)->field_148;
        static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
        if (p1 != nullptr) {
            Unk_ee9920(p1);
            static_cast<Unk_239bd80*>(a0)->field_150->vf3(p1,
                                                          static_cast<Unk_239bd80*>(a0)->field_158,
                                                          static_cast<Unk_239bd80*>(a0)->field_160);
        }
        static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
        return;
    }
    static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
}

// 0x7100eebd80
void Unk_eebd80(void* a0) {
    Unk_eebd80_Self* self = static_cast<Unk_eebd80_Self*>(a0);
    new (self) Unk_23f8680;
    Unk_eebd80_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eebd80_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}

// 0x7100eebde0
void Unk_eebde0(void* a0) {
    Unk_eebde0_Self* self = static_cast<Unk_eebde0_Self*>(a0);
    new (self) Unk_23f8680;
    Unk_eebde0_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eebde0_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}
