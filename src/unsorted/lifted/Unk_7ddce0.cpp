// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_7ddce0_Self_358 {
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
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112(u32);
    virtual bool vf113();
};
struct Unk_7ddce0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ddce0_Local38_0;
struct Unk_7ddce0_Local38 {
    Unk_7ddce0_Local38() {}
    Unk_7ddce0_Local38(const Unk_7ddce0_Local38&);
    Unk_7ddce0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7ddce0_Local38, field_0, 0x0);
struct Unk_7ddce0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x2e0];
    Unk_7ddce0_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_7ddce0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7ddce0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7ddce0_Self, field_358, 0x358);
struct Unk_7ecc90_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7ecc90_Result, field_33d, 0x33d);
struct Unk_7ddce0_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ddce0_Local38_0, field_48, 0x48);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
u32 Unk_7cb540(const Unk_7c2d80_Main*, u8);
Unk_7ecc90_Result* Unk_7ecc90(Unk_7ecc90_Con*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7cb490(u8);
Unk_7ddce0_Local38 Unk_7cd0c0(const Unk_7c2d80_Main*, u8);
void Unk_8ac140(Unk_239a418*, u8, u16);

// 0x71007ddce0
bool Unk_7ddce0(void* a0, void* a1, void* a2) {
    Unk_7ddce0_Self* self = static_cast<Unk_7ddce0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p1_;
    if (v0 != 1) {
        if (v0 != 0) {
            return true;
        }
        void* p0 = self->field_70;
        u32 v1 = *p2_;
        void* p1 = self->field_58;
        void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p0));
        u32 r1 = Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(p1),
                            static_cast<Unk_7ecc90_Con*>(r0), static_cast<u8>(v1));
        void* p2 = self->field_58;
        u32 r2 = Unk_7cb540(static_cast<const Unk_7c2d80_Main*>(p2), static_cast<u8>(r1));
        void* p3 = self->field_70;
        void* r3 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p3));
        Unk_7ecc90_Result* r4 = Unk_7ecc90(static_cast<Unk_7ecc90_Con*>(r3), static_cast<u8>(v1));
        u32 r5 = Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(r4));
        u8 v2 = r4->field_33d;
        u32 r6 = Unk_7cb490(static_cast<u8>(r5));
        void* p4 = self->field_58;
        Unk_7ddce0_Local38 l0 =
            Unk_7cd0c0(static_cast<const Unk_7c2d80_Main*>(p4), static_cast<u8>(r6));
        Unk_7ddce0_Local38_0* p5 = l0.field_0;
        Unk_8ac140(reinterpret_cast<Unk_239a418*>(p5), static_cast<u8>(r5), v2);
        Unk_7ddce0_Local38_0* p6 = l0.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_7ddce0_Local38_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        Unk_7ddce0_Self_358* p7 = self->field_358;
        p7->vf112(r2);
    } else {
        Unk_7ddce0_Self_358* p8 = self->field_358;
        bool r7 = p8->vf113();
        if (!r7) {
            return false;
        }
    }
    u32 v3 = *p1_;
    *p1_ = v3 + 1;
    return false;
}
