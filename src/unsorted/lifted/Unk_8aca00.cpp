// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_8aca00_Self_10;
struct Unk_8aca00_Self {
    u64 _0[0x1];
    void* field_8;
    Unk_8aca00_Self_10* field_10;
    u64 field_18;
    u32 field_20;
    u8 field_24;
    u8 field_25;
    u8 _26[0x2];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_8aca00_Self, field_28, 0x28);
struct Unk_8aca00_Self_10 {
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
    virtual void vf60(u32, u32, u32);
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
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161(u32);
    virtual bool vf162();
};
u32 Unk_7cb720(void*, u8);
u32 Unk_7ccf30(const Unk_7c2d80_Main*, u8);
u8 Unk_8ac800(u32);
void Unk_8ac750(u64, u8, u32);

// 0x71008aca00
void Unk_8aca00(void* a0) {
    Unk_8aca00_Self* self = static_cast<Unk_8aca00_Self*>(a0);
    u8 v0 = self->field_24;
    if (v0 != 0) {
        return;
    }
    u32 v1 = self->field_20;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 0) {
                return;
            }
            Unk_8aca00_Self_10* p0 = self->field_10;
            if (p0 != nullptr) {
                void* p1 = self->field_8;
                u8 v2 = self->field_25;
                u32 r0 = Unk_7cb720(p1, v2);
                Unk_8aca00_Self_10* p2 = self->field_10;
                p2->vf161(r0);
                void* p3 = self->field_8;
                u8 v3 = self->field_25;
                u32 r1 = Unk_7ccf30(static_cast<const Unk_7c2d80_Main*>(p3), v3);
                u32 v4 = self->field_28;
                u8 r2 = Unk_8ac800(v4);
                Unk_8aca00_Self_10* p4 = self->field_10;
                u32 v5 = r2;
                p4->vf60(r1, v5, 1);
                u32 v6 = self->field_20;
                self->field_20 = v6 + 1;
                return;
            }
            self->field_20 = 1;
            return;
        }
        Unk_8aca00_Self_10* p5 = self->field_10;
        if (p5 != nullptr) {
            bool r3 = p5->vf61();
            Unk_8aca00_Self_10* p6 = self->field_10;
            bool r4 = p6->vf162();
            if (!r3) {
                return;
            }
            if (!r4) {
                return;
            }
            u32 v7 = self->field_20;
            self->field_20 = v7 + 1;
            return;
        }
        self->field_20 = 2;
        return;
    }
    u64 v8 = self->field_18;
    u32 v9 = self->field_28;
    u8 v10 = self->field_25;
    Unk_8ac750(v8, v10, v9);
    self->field_24 = 1;
}
