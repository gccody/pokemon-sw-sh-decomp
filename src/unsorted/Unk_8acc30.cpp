// Scope: common
// The steps of a message about how the match stands: it waits for the answers, then sends what
// they come to. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_8a7f80;

// The client that sends.
class Unk_8acc30_Client {
public:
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
    virtual void vf55(const void* message);
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61();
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
    virtual void vf100(u32 mode, u32 arg2, u32 arg3);
    virtual void vf101(u32 mode, u32 arg2, u32 arg3);
    virtual bool vf102(u32 mode);
};

struct Unk_8acc30_Self {
    u8 _0[0x8];
    const Unk_7c2d80_Main* field_8;
    Unk_7ecc90_Con* field_10;
    Unk_8acc30_Client* field_18;
    const Unk_8a7f80* field_20;
    u8 field_28;
    u32 field_2c;     // the step
    bool field_30;    // whether it's over
    u32 field_34[4];  // the message
};
PKMN_OFFSET_ASSERT(Unk_8acc30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8acc30_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_8acc30_Self, field_34, 0x34);

u32 Unk_7cb4b0(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_8a7f80_getField8(const Unk_8a7f80*);
bool Unk_8ace00(void*);
bool Unk_8acea0(void*);
bool Unk_8acfe0(void*);
void Unk_8ad120(void*);
void Unk_8ad1d0(void*);

// Whether there is something to wait for.
static inline bool Start(Unk_8acc30_Self* self) {
    if (Unk_8a7f80_getField8(self->field_20) == 1)
        return Unk_8acea0(self);
    if (Unk_8a7f80_getField8(self->field_20) == 2)
        return Unk_8acfe0(self);
    return false;
}
// 0x71008acc30
void Unk_8acc30(void* a0) {
    Unk_8acc30_Self* self = static_cast<Unk_8acc30_Self*>(a0);
    if (self->field_30)
        return;
    switch (self->field_2c) {
        case 0:
            self->field_2c = Start(self) ? 1 : 5;
            break;
        case 1:
            self->field_2c = Unk_8ace00(self) ? 2 : 5;
            break;
        case 2: {
            const u32 mode = Unk_7cb4b0(self->field_8, self->field_10, self->field_28);
            if (self->field_18->vf102(mode))
                self->field_2c = 3;
        } break;
        case 3:
            if (Unk_8a7f80_getField8(self->field_20) == 1) {
                Unk_8ad120(self);
            } else if (Unk_8a7f80_getField8(self->field_20) == 2) {
                Unk_8ad1d0(self);
            } else {
                self->field_2c = 5;
                break;
            }
            self->field_18->vf55(self->field_34);
            self->field_2c = 4;
            break;
        case 4:
            if (self->field_18->vf61())
                self->field_2c = 5;
            break;
        default:
            self->field_30 = true;
            break;
    }
}
