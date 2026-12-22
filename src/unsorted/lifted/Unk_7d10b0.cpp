// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_7c4c70;
struct Unk_7c56e0;
struct Unk_7ca1c0;
struct Unk_7fe350;
struct Unk_8a7ab0_Handle;
struct Unk_8ac9e0;
struct Unk_8acb50;
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_7d10b0_Self_148;
struct Unk_7d10b0_Self_358;
struct Unk_7d10b0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x78];
    void* field_f0;
    u8 _f8[0x50];
    Unk_7d10b0_Self_148* field_148;
    void* field_150;
    u8 _158[0xf8];
    u64 field_250;
    u8 _258[0x4e];
    u8 field_2a6;
    u8 _2a7[0x5];
    u8 field_2ac;
    u8 _2ad[0xb];
    u8 field_2b8;
    u8 _2b9[0x7d];
    u16 field_336;
    u8 _338[0x20];
    Unk_7d10b0_Self_358* field_358;
    u8 _360[0x200];
    u64 field_560;
    u64 field_568;
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_336, 0x336);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self, field_570, 0x570);
struct Unk_7d10b0_Self_358 {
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
    virtual bool vf18();
    virtual bool vf19();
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
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual bool vf226();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self_358, field_48, 0x48);
struct Unk_7d10b0_Local58 {
    void* field_0;
    Unk_7d10b0_Self_358* field_8;
    Unk_7d10b0_Self_148* field_10;
};
PKMN_OFFSET_ASSERT(Unk_7d10b0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7d10b0_Local58, field_10, 0x10);
struct Unk_7d10b0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7d10b0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27cebcc_Data {
    u8 field_0;
    u8 _1[0xf];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27cebcc_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27cebcc_Data, field_10, 0x10);
struct Unk_7d10b0_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7d10b0_Self_148, field_48, 0x48);
struct Unk_7d7cd0_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_7d7cd0_Self, field_70, 0x70);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
void Unk_8a7e40(Unk_8a7ab0_Handle*);
void Unk_7d3ec0(void*, void*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
bool Unk_7d4020(void*, void*, void*);
u8 Unk_7c4c70_get(const Unk_7c4c70*);
bool Unk_803ef0(void*, void*, u32);
void Unk_8ac940(void*, void*);
void Unk_8ac9e0_set(Unk_8ac9e0*, u8, u32);
void Unk_8aca00(void*);
bool Unk_8acb50_getField24(const Unk_8acb50*);
void Unk_7d4110(void*);
void Unk_8ac420(u64, u32, u8);
void Unk_7d3cf0(void*);
bool Unk_8ac590(u64, u32);
extern Unk_27cebcc_Data Unk_27cebcc __attribute__((visibility("hidden")));
u64 Unk_7ff460(void*, u8);
void* Unk_7fe350_getField2a8(const Unk_7fe350*);

// 0x71007d10b0
bool Unk_7d10b0(void* a0, void* a1) {
    Unk_7d10b0_Self* self = static_cast<Unk_7d10b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    bool v3;
    u32 v5;
    bool v6;
    bool v7;
    switch (v0) {
        case 0: {
            u8 v1 = self->field_2b8;
            if (v1 == 0) {
                Unk_7d10b0_Self_358* p0 = self->field_358;
                self->field_2b8 = 1;
                p0->vf22();
            }
            void* p1 = self->field_58;
            u32 r0 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(p1));
            if (r0 == 2) {
                void* p2 = self->field_f0;
                Unk_8a7e40(static_cast<Unk_8a7ab0_Handle*>(p2));
            }
            u32 v2 = *p1_;
            *p1_ = v2 + 1;
        }
        case 1: {
            self->field_560 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7d3ec0));
            self->field_568 = 0;
            self->field_570 = 0;
            v3 = true;
            if (!v3) {
                break;
            }
            u32 v4 = *p1_;
            v5 = v4 + 1;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 2: {
            bool r1 = (self->**reinterpret_cast<Unk_Member<Unk_7d10b0_Self, bool(void*)>*>(
                                  reinterpret_cast<u8*>(self) + 0x560))(&self->field_570);
            if (!r1) {
                break;
            }
            v5 = 3;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 3: {
            void* p3 = self->field_58;
            bool r2 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p3), 0x4000);
            if (!r2) {
                Unk_7d10b0_Self_358* p4 = self->field_358;
                bool r3 = p4->vf18();
                v7 = r3;
                v3 = v7;
                if (!v3) {
                    break;
                }
                u32 v8 = *p1_;
                v5 = v8 + 1;
                v6 = true;
            } else {
                v5 = 5;
                v6 = true;
            }
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 4: {
            Unk_7d10b0_Self_358* p5 = self->field_358;
            bool r4 = p5->vf19();
            v7 = r4;
            v3 = v7;
            if (!v3) {
                break;
            }
            u32 v9 = *p1_;
            v5 = v9 + 1;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 5: {
            bool r5 = Unk_7d4020(self, &Unk_27cebcc, &Unk_27cebcc.field_10);
            if (r5) {
                *p1_ = 6;
                break;
            }
            void* p6 = self->field_58;
            u32 r6 = Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(p6));
            if (r6 == 2) {
                *p1_ = 0xa;
                break;
            }
            void* p7 = self->field_58;
            u8 r7 = Unk_7c4c70_get(static_cast<const Unk_7c4c70*>(p7));
            u32 v11;
            if (!r7) {
                void* p8 = self->field_58;
                void* p9 = self->field_70;
                u8 v10 = self->field_2a6;
                bool r8 = Unk_803ef0(p8, p9, v10);
                v11 = r8 ? 8 : 0xa;
            } else {
                v11 = 0xa;
            }
            *p1_ = v11;
            break;
        }
        case 6: {
            u8 v12 = Unk_27cebcc.field_0;
            Unk_7d10b0_Local58 l0;
            l0.field_8 = nullptr;
            l0.field_10 = nullptr;
            u32 v13 = Unk_27cebcc.field_10;
            void* p10 = self->field_58;
            l0.field_0 = p10;
            Unk_7d10b0_Self_358* p11 = self->field_358;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_7d10b0_Self_358_48*>(&p11->field_48)->vf2();
            }
            l0.field_8 = p11;
            Unk_7d10b0_Self_148* p12 = self->field_148;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_7d10b0_Self_148_48*>(&p12->field_48)->vf2();
            }
            l0.field_10 = p12;
            void* p13 = self->field_150;
            Unk_8ac940(p13, &l0);
            void* p14 = self->field_150;
            Unk_8ac9e0_set(static_cast<Unk_8ac9e0*>(p14), v12, v13);
            Unk_7d10b0_Self_148* p15 = l0.field_10;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_7d10b0_Self_148_48*>(&p15->field_48)->vf3();
                l0.field_10 = nullptr;
            }
            Unk_7d10b0_Self_358* p16 = l0.field_8;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_7d10b0_Self_358_48*>(&p16->field_48)->vf3();
                l0.field_8 = nullptr;
                v3 = true;
            } else {
                v3 = true;
            }
            if (!v3) {
                break;
            }
            u32 v14 = *p1_;
            v5 = v14 + 1;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 7: {
            void* p17 = self->field_150;
            Unk_8aca00(p17);
            void* p18 = self->field_150;
            bool r9 = Unk_8acb50_getField24(static_cast<const Unk_8acb50*>(p18));
            v5 = 5;
            v6 = r9;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 8: {
            Unk_7d10b0_Self_358* p19 = self->field_358;
            p19->vf225();
            v3 = true;
            if (!v3) {
                break;
            }
            u32 v15 = *p1_;
            v5 = v15 + 1;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 9: {
            Unk_7d10b0_Self_358* p20 = self->field_358;
            bool r10 = p20->vf226();
            if (!r10) {
                break;
            }
            v5 = 0xa;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 0xa: {
            u64 v16 = self->field_250;
            self->field_560 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7d4110));
            self->field_568 = 0;
            self->field_570 = 0;
            Unk_8ac420(v16, 0, 0);
            Unk_7d3cf0(self);
            v3 = true;
            if (!v3) {
                break;
            }
            u32 v17 = *p1_;
            v5 = v17 + 1;
            v6 = true;
            if (!v6) {
                break;
            }
            *p1_ = v5;
            break;
        }
        case 0xb: {
            u16 v18 = self->field_336;
            if (v18 != 0 && self->field_2ac == 0 && Unk_8ac590(self->field_250, 2)) {
                self->field_2ac = 1;
            }
            bool r11 = (self->**reinterpret_cast<Unk_Member<Unk_7d10b0_Self, bool(void*)>*>(
                                   reinterpret_cast<u8*>(self) + 0x560))(&self->field_570);
            if (r11) {
                return true;
            }
            break;
        }
    }
    return false;
}

// 0x71007d7cd0
u32 Unk_7d7cd0(u64 a0) {
    return Unk_7ff460(Unk_7fe350_getField2a8(static_cast<const Unk_7fe350*>(
                          reinterpret_cast<Unk_7d7cd0_Self*>(a0)->field_70)),
                      0);
}
