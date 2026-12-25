// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23ea168;
struct Unk_c63670;
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_da3ba0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_da3ba0_Self_88;
struct Unk_da3ba0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_da3ba0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_da3ba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_da3ba0_Self, field_88, 0x88);
struct Unk_da3ba0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da3ba0_Self_88 {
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
    virtual s32 vf49(void*, u32);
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
    virtual void vf62(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da3ba0_Self_88, field_48, 0x48);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c63670_set(const Unk_c63670*, bool);
extern const u32 Unk_1f2586c[] __attribute__((visibility("hidden")));
extern Unk_27d6158_Data_0* Unk_27d6158;
extern u8 Unk_27d9c90;

// 0x7100da3ba0
void Unk_da3ba0(void* a0) {
    Unk_da3ba0_Self* self = static_cast<Unk_da3ba0_Self*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_da3ba0_Self_88* p6;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        do {
            void* p4 = &(*p3)->field_50;
            if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
                if (!(*p3)->vf17()) {
                    Unk_da3ba0_Self_88* p5 =
                        reinterpret_cast<Unk_da3ba0_Self_88*>(reinterpret_cast<u64>(p4) - 0x50);
                    reinterpret_cast<Unk_da3ba0_S0*>(&p5->field_48)->vf2();
                    p6 = p5;
                    break;
                }
            }
            p6 = nullptr;
            p3 = p3 + 1;
        } while (p2 != p3);
    } else {
        p6 = nullptr;
    }
    Unk_da3ba0_Self_88* p7 = self->field_88;
    self->field_88 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_da3ba0_Self_88_48*>(&p7->field_48)->vf3();
    }
    self->field_88->vf62(0);
    s32 r0 = self->field_88->vf49(&Unk_27d9c90, 0);
    if (static_cast<u32>(r0) <= 2) {
        self->field_68 = Unk_1f2586c[r0];
    }
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self->field_88), true);
}
