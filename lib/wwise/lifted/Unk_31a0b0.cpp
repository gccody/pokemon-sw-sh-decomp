// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31e120_Self;
struct Unk_31a0b0_Self_78 {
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
    virtual u16 vf74();
};
struct Unk_31a0b0_Self_88;
struct Unk_31a0b0_Self {
    u64 _0[0xf];
    Unk_31a0b0_Self_78* field_78;
    u8 _80[0x8];
    Unk_31a0b0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self, field_88, 0x88);
struct Unk_31a0b0_Self_88_10;
struct Unk_31a0b0_Self_88 {
    u64 _0[0x2];
    Unk_31a0b0_Self_88_10* field_10;
    u8 _18[0x18];
    Unk_31a0b0_Self_88* field_30;
};
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self_88, field_30, 0x30);
struct Unk_30e470_Result {
    u32 _0[0x3d];
    u32 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_30e470_Result, field_f4, 0xf4);
struct Unk_31a0b0_Self_88_10_100;
struct Unk_31a0b0_Self_88_10 {
    u64 _0[0x20];
    Unk_31a0b0_Self_88_10_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self_88_10, field_100, 0x100);
struct Unk_31a0b0_Self_88_10_100 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self_88_10_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31a0b0_Self_88_10_100, field_8, 0x8);
Unk_30e470_Result* Unk_30e470(void*, u16);
Unk_31a0b0_Self_88* Unk_31de30(u64, void*);
u32 Unk_3b7900(void*, u32, u32);
void Unk_31e120(Unk_31e120_Self*);

// 0x710031a0b0
void Unk_31a0b0(void* a0) {
    Unk_31a0b0_Self* self = static_cast<Unk_31a0b0_Self*>(a0);
    u16 r0 = self->field_78->vf74();
    u32 v0 = r0;
    if (!r0) {
        return;
    }
    u32 v1 = 0;
    do {
        Unk_30e470_Result* r1 = Unk_30e470(self->field_78, static_cast<u16>(v1));
        if (r1->field_f4 == 3) {
            Unk_31a0b0_Self_88* r2 = Unk_31de30(reinterpret_cast<u64>(self), r1);
            if (r2 != nullptr) {
                Unk_31a0b0_Self_88_10_100* p0 = r2->field_10->field_100;
                if (p0 != nullptr && Unk_3b7900(r2, p0->field_0, p0->field_8) == 1) {
                    Unk_31e120(reinterpret_cast<Unk_31e120_Self*>(r2));
                }
                Unk_31a0b0_Self_88* p1 = self->field_88;
                if (p1 != nullptr) {
                    r2->field_30 = p1;
                    self->field_88 = r2;
                } else {
                    self->field_88 = r2;
                    r2->field_30 = nullptr;
                }
            }
        }
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v0 != v1);
}
