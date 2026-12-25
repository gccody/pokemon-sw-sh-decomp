// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7ca9e0;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_7dac60_Self_358 {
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
    virtual void vf50();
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
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108(u32);
    virtual bool vf109(u32);
};
struct Unk_7dac60_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x58];
    u8 field_d0[0x288];
    Unk_7dac60_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7dac60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7dac60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7dac60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7dac60_Self, field_358, 0x358);
struct Unk_7dac60_Arg2 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7dac60_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7dac60_Arg2, field_4, 0x4);
struct Unk_7cdac0_Self {
    void Unk_7d0160();
};
bool Unk_7ca9e0_get(const Unk_7ca9e0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
extern u32 Unk_27cebc0 __attribute__((visibility("hidden")));

static inline u32 Unk_7dac60_Get(const Unk_7dac60_Self* self, u32 i) {
    return Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                      static_cast<Unk_7ecc90_Con*>(
                          Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                      i);
}
// 0x71007dac60
bool Unk_7dac60(void* a0, void* a1, void* a2) {
    Unk_7dac60_Self* self = static_cast<Unk_7dac60_Self*>(a0);
    u32* step = static_cast<u32*>(a1);
    const u32* args = static_cast<const u32*>(a2);
    if (*reinterpret_cast<void (Unk_7cdac0_Self::**)()>(self->field_d0) ==
        &Unk_7cdac0_Self::Unk_7d0160) {
        return true;
    }
    if (!Unk_7ca9e0_get(static_cast<const Unk_7ca9e0*>(self->field_58))) {
        return true;
    }
    u32 n = args[0];
    u32 v = 0;
    if (*step != 0) {
        v = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                       static_cast<Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70))),
                       args[Unk_27cebc0 + 1]);
    }
    switch (*step) {
        case 0:
            Unk_27cebc0 = 0;
            v = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                           static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(
                               static_cast<const Unk_7fe1d0*>(self->field_70))),
                           args[1]);
            ++*step;
        case 1:
            if (Unk_27cebc0 >= n) {
                return true;
            }
            self->field_358->vf108(v);
            ++*step;
            break;
        case 2:
            if (self->field_358->vf109(v)) {
                ++Unk_27cebc0;
                *step = 1;
            }
            break;
    }
    return false;
}
