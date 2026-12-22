// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_c9c9b0_Local40;
struct Unk_5cfad0_Literal {
    Unk_c9c9b0_Local40 Unk_5cfad0() const;
};
struct Unk_c9c9b0_Local40_18;
struct Unk_c9c9b0_Local40 {
    u64 _0[0x3];
    Unk_c9c9b0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Local40, field_18, 0x18);
struct Unk_c9c9b0_Self_70 {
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
    u8 _8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self_70, field_50, 0x50);
struct Unk_c9c9b0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c9c9b0_Self {
    u64 _0[0xe];
    Unk_c9c9b0_Self_70* field_70;
    u8 _78[0x24];
    u32 field_9c;
    u8 _a0[0x43];
    u8 field_e3;
    u8 _e4[0x18];
    u32 field_fc;
    u32 field_100;
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self, field_e3, 0xe3);
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Self, field_104, 0x104);
struct Unk_c9c9b0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c9c9b0_Local40_18, field_48, 0x48);
u64 Unk_c9ed40(void*);
void Unk_d4fbb0(u64, u32);
extern Unk_5cfad0_Literal Unk_23e0a38 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23e0a20 __attribute__((visibility("hidden")));

// 0x7100c9c9b0
void Unk_c9c9b0(void* a0, bool a1) {
    Unk_c9c9b0_Self* self = static_cast<Unk_c9c9b0_Self*>(a0);
    if (!(a1 & 1) && self->field_9c == 1) {
        return;
    }
    Unk_c9c9b0_Self_70* p0 = self->field_70;
    if (self->field_e3 != 0) {
        u64 r0 = Unk_c9ed40(p0->field_50);
        if (r0 != 0) {
            Unk_d4fbb0(r0, self->field_104);
        }
    } else {
        Unk_c9c9b0_Local40 l0;
        new (&l0) Unk_c9c9b0_Local40((&Unk_23e0a38)->Unk_5cfad0());
        p0->vf50(&l0, self->field_100);
        Unk_c9c9b0_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c9c9b0_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        new (&l0) Unk_c9c9b0_Local40((&Unk_23e0a20)->Unk_5cfad0());
        p0->vf50(&l0, self->field_fc);
        Unk_c9c9b0_Local40_18* p2 = l0.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c9c9b0_Local40_18_48*>(&p2->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    self->field_9c = 1;
}
