// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7d3a60_Self_10;
struct Unk_7d3a60_Self {
    void* field_0;
    void* field_8;
    Unk_7d3a60_Self_10* field_10;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 _1b[0x1];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_7d3a60_Self, field_1c, 0x1c);
struct Unk_7d3a60_Self_10 {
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
    virtual void vf86(u32, u32);
    virtual bool vf87();
};
void* Unk_7ed1c0(Unk_7ecc90_Con*, u8, u8);
bool Unk_7ef2b0_call(void*);
bool Unk_7ef5d0(Unk_7ee6b0*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7cc1b0(void*, void*);
u32 Unk_7cb4b0(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71007d3a60
bool Unk_7d3a60(void* a0) {
    Unk_7d3a60_Self* self = static_cast<Unk_7d3a60_Self*>(a0);
    switch (self->field_1c) {
        case 0:
            while (self->field_1a < self->field_19) {
                void* p = Unk_7ed1c0(static_cast<Unk_7ecc90_Con*>(self->field_8), self->field_18,
                                     self->field_1a++);
                if (p == nullptr || Unk_7ef2b0_call(p) ||
                    Unk_7ef5d0(static_cast<Unk_7ee6b0*>(p), 0) ||
                    Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p), 3)) {
                    continue;
                }
                u8 v = Unk_7cc1b0(self->field_0, p);
                u32 kind;
                if (v == 0xff) {
                    kind = 0xd;
                } else if (static_cast<u8>(v) > 0xdb) {
                    kind = 0xc;
                } else if (static_cast<u8>(v) >= 0xb4) {
                    kind = 0xb;
                } else {
                    continue;
                }
                u32 id = Unk_7cb4b0(static_cast<const Unk_7c2d80_Main*>(self->field_0),
                                    static_cast<Unk_7ecc90_Con*>(self->field_8),
                                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p)));
                self->field_10->vf86(id, kind);
                ++self->field_1c;
                break;
            }
            if (self->field_1c == 0) {
                return true;
            }
            break;
        case 1:
            if (self->field_10->vf87()) {
                self->field_1c = 0;
            }
            break;
        default:
            return true;
    }
    return false;
}
