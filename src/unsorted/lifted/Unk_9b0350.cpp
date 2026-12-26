// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Poke;
struct Unk_23c1688_0 {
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
    u8 _8[0x40];
};
struct Unk_23c1688_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1688_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1688 : Unk_23c1688_0, Unk_23c1688_48, Unk_23c1688_50 {
    void vf0();
    Unk_23c1688(void*, void*, void*, void*);
    u8 _58[0x450];
};
struct Unk_23c4b50 : Unk_23c1688 {
    void vf0();
    Unk_23c4b50(void*, void*, void*, void*);
    u64 field_4a8;
    u64 field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u32 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_23c4b50, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23c4b50, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23c4b50, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23c4b50, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c4b50, field_4c8, 0x4c8);
struct Unk_27d6000_Data {
    u8 _0[0xbc0];
    u32 field_bc0;
};
PKMN_OFFSET_ASSERT(Unk_27d6000_Data, field_bc0, 0xbc0);
struct Unk_9b61c0_Self {
    u8 _0[0x16f4];
    u32 field_16f4;
    u8 _16f8[0x4];
    u32 field_16fc;
};
PKMN_OFFSET_ASSERT(Unk_9b61c0_Self, field_16f4, 0x16f4);
PKMN_OFFSET_ASSERT(Unk_9b61c0_Self, field_16fc, 0x16fc);
struct Unk_9b61c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b61c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b61c0_S0, field_48, 0x48);
void Unk_9411c0(void*);
bool Unk_97ef10(Unk_23c4ef0_Poke*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
u16 Unk_95c030(u64, u16);
void Unk_946a70(void*);
void Unk_95a2a0(void*, u32, bool);
extern Unk_27d6000_Data Unk_27d6000 __attribute__((visibility("hidden")));

// 0x71009b0350
Unk_23c4b50::Unk_23c4b50(void* a0, void* a1, void* a2, void* a3) : Unk_23c1688(a0, a1, a2, a3) {
    field_4c8 = 0;
    field_4c0 = 0;
    field_4b8 = 0;
    field_4b0 = 0;
    field_4a8 = 0;
}

// 0x71009b61c0
void Unk_9b61c0(void* a0, u8 a1, u64, u8 a3) {
    Unk_9b61c0_Self* self = static_cast<Unk_9b61c0_Self*>(a0);
    if (Unk_27d6000.field_bc0 != 0x8ff) {
        Unk_27d6000.field_bc0 = 0x8ff;
    }
    Unk_9411c0(self);
    u32 v0 = a1;
    self->field_16fc = v0;
    if (v0 != 0xff) {
        Unk_9b61c0_S0* p0 =
            reinterpret_cast<Unk_9b61c0_S0**>(reinterpret_cast<u8*>(self) + 0x548)[a1];
        if (p0 != nullptr) {
            reinterpret_cast<Unk_9b61c0_S1*>(&p0->field_48)->vf2();
            u32 v2;
            if (Unk_97ef10(reinterpret_cast<Unk_23c4ef0_Poke*>(p0))) {
                u32 v1;
                if (Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(p0)) != 0) {
                    u16 r0 = Unk_95c030(reinterpret_cast<u64>(self), 0x32);
                    v1 = r0;
                } else {
                    v1 = 0x32;
                }
                if (a3 == 1) {
                    Unk_946a70(self);
                }
                Unk_95a2a0(self, v1, 0);
                v2 = 0;
            } else {
                v2 = 0x64;
            }
            self->field_16f4 = v2;
            reinterpret_cast<Unk_9b61c0_S1*>(&p0->field_48)->vf3();
            return;
        }
    }
    self->field_16f4 = 0x64;
}
