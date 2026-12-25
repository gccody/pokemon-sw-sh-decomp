// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_237dba8;
struct Unk_31b1a0_Item;
struct Unk_31a540_Self_78;
struct Unk_31a540_Self_88;
struct Unk_31a540_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x48];
    u8 field_60[0x18];
    Unk_31a540_Self_78* field_78;
    u64 field_80;
    Unk_31a540_Self_88* field_88;
    u32 field_90;
    u8 field_94;
};
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_31a540_Self, field_94, 0x94);
struct Unk_31a540_Self_78 {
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
struct Unk_31a540_Self_88_10;
struct Unk_3045e0_Result {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    Unk_31a540_Self_88_10* field_18;
    u32 field_20;
    u32 field_24;
    u8 _28[0x8];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_30, 0x30);
struct Unk_31a540_Self_88_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 _8[0xd0];
    u32 field_d8;
    u8 _dc[0x18];
    u32 field_f4;
};
PKMN_OFFSET_ASSERT(Unk_31a540_Self_88_10, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_31a540_Self_88_10, field_f4, 0xf4);
struct Unk_31a540_Self_88 {
    u64 _0[0x2];
    Unk_31a540_Self_88_10* field_10;
    u8 _18[0x18];
    Unk_31a540_Self_88* field_30;
};
PKMN_OFFSET_ASSERT(Unk_31a540_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a540_Self_88, field_30, 0x30);
struct Unk_237db30 {
    virtual ~Unk_237db30();
    virtual void vf2();
    Unk_237db30() {}
};
u32 Unk_319300(void*, u64);
Unk_31a540_Self_88_10* Unk_30e470(void*, u16);
bool Unk_31df00(void*, u16);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_31b1f0(Unk_237dba8*, Unk_31b1a0_Item*);
void Unk_31a7e0(void*, u32, u64);
u16 Unk_314880(void*);
extern u32 Unk_237e820;

// 0x710031a540
void Unk_31a540(void* a0) {
    Unk_31a540_Self* self = static_cast<Unk_31a540_Self*>(a0);
    self->field_94 = 1;
    u32 r0 = Unk_319300(self->field_10, self->field_80);
    Unk_31a540_Self_78* p0 = self->field_78;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = self->field_90;
    u16 r1 = p0->vf74();
    u32 v1 = r1;
    if (!r1) {
        return;
    }
    u32 v2 = 0;
    do {
        Unk_31a540_Self_88_10* r2 = Unk_30e470(self->field_78, static_cast<u16>(v2));
        if (r2->field_f4 == 3) {
            Unk_31a540_Self_88* p1 = self->field_88;
            Unk_31a540_Self_88* p2 = p1;
            for (;;) {
                if (p2 == nullptr) {
                    break;
                }
                if (p2->field_10 == r2) {
                    if (r2->field_d8 != 0) {
                        u32 v3 = 0;
                        do {
                            if (Unk_31df00(p2, static_cast<u16>(v3))) {
                                Unk_3045e0_Result* r3 = Unk_3045e0(Unk_237e820, 0x38);
                                if (r3 != nullptr) {
                                    r3->field_10 = r0;
                                    new (r3) Unk_237db30;
                                    r3->field_18 = r2;
                                    r3->field_20 = v3;
                                    r3->field_24 = 0;
                                    r3->field_30 = v0;
                                    r2->vf2();
                                    Unk_31b1f0(reinterpret_cast<Unk_237dba8*>(self->field_60), reinterpret_cast<Unk_31b1a0_Item*>(r3));
                                }
                            }
                            u32 v4 = v3 + 1;
                            v3 = v4;
                        } while (v3 < r2->field_d8);
                        break;
                    }
                    break;
                }
                Unk_31a540_Self_88* p3 = p2->field_30;
                p2 = p3;
            }
            Unk_31a7e0(self, r0, reinterpret_cast<u64>(r2));
        } else {
            u16 r4 = Unk_314880(r2);
            Unk_3045e0_Result* r5 = Unk_3045e0(Unk_237e820, 0x38);
            if (r5 != nullptr) {
                r5->field_10 = r0;
                r5->field_20 = r4;
                new (r5) Unk_237db30;
                r5->field_24 = 0;
                r5->field_18 = r2;
                r5->field_30 = v0;
                r2->vf2();
                Unk_31b1f0(reinterpret_cast<Unk_237dba8*>(self->field_60), reinterpret_cast<Unk_31b1a0_Item*>(r5));
            }
        }
        u32 v5 = v2 + 1;
        v2 = v5;
    } while (v2 != v1);
}
