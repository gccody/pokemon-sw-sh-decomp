// Scope: common
#include <types.h>
struct Unk_d1a760_Self_78 {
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
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual bool vf65(s32);
};
struct Unk_d1a760_Self {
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
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d1a760_Self_78* field_78;
    u8 _80[0x68];
    f32 field_e8;
    u8 _ec[0x1a0];
    f32 field_28c;
    u32 field_290;
    s32 field_294;
    u8 _298[0x28];
    u32 field_2c0;
    u8 _2c4[0x4];
    bool field_2c8;
    u8 _2c9[0x3];
    s32 field_2cc;
};
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_294, 0x294);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_d1a760_Self, field_2cc, 0x2cc);
bool Unk_c6c5c0(void*, void*);
extern u8 Unk_27dcaa8;
extern u8 Unk_27dcac8;
extern u8 Unk_27d9c70;

inline void Unk_d1a760_SetState(Unk_d1a760_Self* self, u32 state) {
    self->field_60 = state;
    self->field_6a = false;
}

inline bool Unk_d1a760_Reverse(Unk_d1a760_Self* self) {
    if (self->field_e8 != 0.0f || !(__builtin_fabsf(self->field_28c) > 1.1920929e-07f))
        return false;
    self->field_28c = -self->field_28c;
    self->field_2c0 = 2;
    return true;
}

// 0x7100d1a760
void Unk_d1a760(void* a0) {
    Unk_d1a760_Self* self = static_cast<Unk_d1a760_Self*>(a0);
    bool r0 = self->field_78->vf65(self->field_294);
    bool v0;
    if (self->field_290 != 4) {
        v0 = r0;
    } else {
        if (self->field_2c8 && Unk_c6c5c0(self->field_78, &Unk_27dcaa8)) {
            ++self->field_2cc;
        }
        bool v1 = self->field_2cc >= self->field_294;
        s32 v2 = r0 | v1;
        self->field_2c8 = Unk_c6c5c0(self->field_78, &Unk_27dcac8);
        v0 = v2 != 0;
    }
    if (!v0) {
        return;
    }
    self->field_78->vf50(&Unk_27d9c70, 0);
    if (Unk_d1a760_Reverse(self)) {
        Unk_d1a760_SetState(self, 6);
    } else if (self->field_e8 == 0.0f) {
        self->vf18();
        Unk_d1a760_SetState(self, 2);
    } else {
        Unk_d1a760_SetState(self, 8);
    }
}
